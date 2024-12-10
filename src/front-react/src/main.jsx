import { StrictMode } from 'react'
import { createRoot } from 'react-dom/client'
import { BrowserRouter, Routes, Route } from 'react-router-dom'
import './index.css'
import App from './App.jsx'
import Login from './pages/LoginSite.jsx'
import Cadastro from './pages/Cadastro.jsx'
import Error from './pages/ErrorPage.jsx'
import EntradasESaidas from './pages/entradas-e-saidas.jsx'


const isAuthenticated = !!localStorage.getItem("jwt");

createRoot(document.getElementById('root')).render(
  <StrictMode>
    <BrowserRouter>
      <Routes>
        <Route path='/' element={<App />} />
        <Route path='/entradas-e-saidas' element={< EntradasESaidas />} />
        <Route path='/login' element={<Login />} />
        <Route path='/cadastro' element={<Cadastro />} />
        <Route path='*' element={<Error />} />

        {isAuthenticated ? (
          <Route path="/" element={<App />} />
        ) : (
          <Route path="/login" element={<Login />} />
        )}
      </Routes>
    </BrowserRouter>
  </StrictMode>,
)
