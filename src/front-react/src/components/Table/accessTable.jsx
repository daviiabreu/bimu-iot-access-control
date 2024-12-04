import React from "react";

const AccessTable = ({ data }) => {
    return (
        <div className="overflow-x-auto">
            <table className="min-w-full bg-white border border-gray-200 shadow-md rounded-md font-color-red">
                <thead>
                    <tr className="bg-gray-100">
                        <th className="px-6 py-3 text-left text-red-600">Nome</th>
                        <th className="px-6 py-3 text-left text-gray-600">Cargo</th>
                        <th className="px-6 py-3 text-left text-gray-600">Data/Hora</th>
                        <th className="px-6 py-3 text-left text-gray-600">Dia da Semana</th>
                        <th className="px-6 py-3 text-left text-gray-600">Porta</th>
                        <th className="px-6 py-3 text-left text-gray-600">Entrada/Saída</th>
                    </tr>
                </thead>
                <tbody>
                    {data.map((item, index) => (
                        <tr
                            key={index}
                            className={`${index % 2 === 0 ? "bg-gray-50" : "bg-white"} hover:bg-gray-100`}
                        >
                            <td className="px-6 py-3">{item.nome}</td>
                            <td className="px-6 py-3">{item.cargo}</td>
                            <td className="px-6 py-3">{item.dataHora}</td>
                            <td className="px-6 py-3">{item.diaSemana}</td>
                            <td className="px-6 py-3">{item.porta}</td>
                            <td className="px-6 py-3">{item.entradaSaida}</td>
                        </tr>
                    ))}
                </tbody>
            </table>
        </div>
    );
};

export default AccessTable;
