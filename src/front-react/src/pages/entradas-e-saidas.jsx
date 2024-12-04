import React, { useEffect, useState } from "react";
import Sidebar from "../components/sidebar/sidebar";
import SearchBar from "../components/searchbar/searchbar";
import Table from "../components/Table/accessTable";

const EntradasESaidas = () => {
    const [data, setData] = useState([]);

    const fetchHistoricoAcesso = async () => {
        try {
            const response = await fetch("https://inteli.azurewebsites.net/api/HistoricoAcesso");
            const result = await response.json();
            const dadosFormatados = result.dados.map((item) => ({
                nome: item.pessoa.nome,
                cargo: item.pessoa.tipoPessoa.tipo_Pessoa_Desc,
                dataHora: new Date(item.data).toLocaleString(),
                diaSemana: obterDiaSemana(item.data),
                porta: item.area.area,
                entradaSaida: item.entrada_Saida,
            }));
           
            setData(dadosFormatados);
        } catch (error) {
            console.error("Erro ao buscar dados:", error);
        }
    };

    const obterDiaSemana = (dataString) => {
        const diasSemana = [
            "Domingo",
            "Segunda-feira",
            "Terça-feira",
            "Quarta-feira",
            "Quinta-feira",
            "Sexta-feira",
            "Sábado",
        ];
        return diasSemana[new Date(dataString).getDay()];
    };

    useEffect(() => {
        fetchHistoricoAcesso();
    }, []);

    return (
        <div className="flex">
            <Sidebar />
            <div className="ml-16 p-6 w-full">
                <h1 className="text-2xl font-bold mb-4">Entradas e Saídas</h1>
                <SearchBar onSearch={fetchHistoricoAcesso} />
                <Table data={data} />
            </div>
        </div>
    );
};

export default EntradasESaidas;
