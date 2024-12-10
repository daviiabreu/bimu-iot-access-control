import React, { useState, useEffect } from "react";

const Cadastro = () => {
  const [nomeSelecionado, setNomeSelecionado] = useState(""); // Nome selecionado
  const [tipoPessoa, setTipoPessoa] = useState(""); // Tipo de pessoa
  const [senha, setSenha] = useState(""); // Senha
  const [confirmarSenha, setConfirmarSenha] = useState(""); // Confirmar senha
  const [erroSenha, setErroSenha] = useState(""); // Erro de validação da senha

  useEffect(() => {
    // Verificar se o JWT está salvo no localStorage
    const token = localStorage.getItem("jwt");
    if (token) {
      // Redirecionar para a tela de login
      window.location.href = "/login";
    }
  }, []);

  const handleNomeChange = (e) => {
    setNomeSelecionado(e.target.value); // Atualiza o nome selecionado
  };

  const handleTipoChange = (e) => {
    setTipoPessoa(e.target.value); // Atualiza o tipo de pessoa
  };

  const handleSenhaChange = (e) => {
    const novaSenha = e.target.value;
    setSenha(novaSenha);

    // Validação de senha com regex
    const regex =
      /^(?=.*[a-z])(?=.*[A-Z])(?=.*\d)(?=.*[@$!%*?&])[A-Za-z\d@$!%*?&]{6,}$/;
    if (!regex.test(novaSenha)) {
      setErroSenha(
        "A senha deve ter no mínimo 8 caracteres, incluindo letra maiúscula, letra minúscula, número e caractere especial."
      );
    } else {
      setErroSenha("");
    }
  };

  const handleConfirmarSenhaChange = (e) => {
    setConfirmarSenha(e.target.value); // Atualiza confirmar senha
  };

  const handleSubmit = (e) => {
    e.preventDefault();

    // Verificar se as senhas coincidem
    if (senha !== confirmarSenha) {
      alert("As senhas não coincidem!");
      return;
    }

    // Validar antes de submeter
    if (erroSenha) {
      alert("Por favor, corrija os erros antes de continuar.");
      return;
    }

    // Simulação de envio dos dados
    alert("Cadastro realizado com sucesso!");
  };

  return (
    <div className="flex items-center justify-center min-h-screen bg-gray-100">
      <div className="bg-red-800 p-8 rounded-lg shadow-lg w-96">
        <h1 className="text-center text-2xl font-bold mb-6 text-white">
          Cadastro
        </h1>
        <form onSubmit={handleSubmit}>
          {/* Dropdown Nome */}
          <div className="mb-4">
            <label htmlFor="nome" className="block text-sm font-medium text-white">
              Nome
            </label>
            <select
              id="nome"
              className="mt-1 block w-full p-2 border border-gray-300 rounded-md shadow-sm focus:outline-none focus:ring-gray-500 focus:border-gray-500"
              onChange={handleNomeChange}
            >
              <option value="">Selecione um nome</option>
              <option value="João">João</option>
              <option value="Maria">Maria</option>
              <option value="Ana">Ana</option>
              <option value="Carlos">Carlos</option>
            </select>
          </div>

          {/* Dropdown Tipo de Pessoa */}
          <div className="mb-4">
            <label htmlFor="pessoa" className="block text-sm font-medium text-white">
              Tipo de Pessoa
            </label>
            <select
              id="pessoa"
              className="mt-1 block w-full p-2 border border-gray-300 rounded-md shadow-sm focus:outline-none focus:ring-gray-500 focus:border-gray-500"
              onChange={handleTipoChange}
            >
              <option value="">Selecione</option>
              <option value="Funcionário">Funcionário</option>
              <option value="Professor">Professor</option>
            </select>
          </div>

          {/* Campo Senha */}
          <div className="mb-4">
            <label htmlFor="senha" className="block text-sm font-medium text-white">
              Senha
            </label>
            <input
              type="password"
              id="senha"
              className="mt-1 block w-full p-2 border border-gray-300 rounded-md shadow-sm focus:outline-none focus:ring-gray-500 focus:border-gray-500"
              placeholder="Digite sua senha"
              value={senha}
              onChange={handleSenhaChange}
            />
            {erroSenha && (
              <p className="mt-1 text-sm text-yellow-300">{erroSenha}</p>
            )}
          </div>

          {/* Campo Confirmar Senha */}
          <div className="mb-6">
            <label htmlFor="confirmarSenha" className="block text-sm font-medium text-white">
              Confirmar Senha
            </label>
            <input
              type="password"
              id="confirmarSenha"
              className="mt-1 block w-full p-2 border border-gray-300 rounded-md shadow-sm focus:outline-none focus:ring-gray-500 focus:border-gray-500"
              placeholder="Confirme sua senha"
              value={confirmarSenha}
              onChange={handleConfirmarSenhaChange}
            />
          </div>

          {/* Botão de Cadastro */}
          <button
            type="submit"
            className="w-full bg-white text-red-800 py-2 rounded-md hover:bg-red-700 hover:text-white transition-colors duration-300"
          >
            Cadastrar
          </button>
        </form>
      </div>
    </div>
  );
};

export default Cadastro;
