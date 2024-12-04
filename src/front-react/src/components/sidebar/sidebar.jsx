import React from "react";
import SidebarItem from "./sidebarItem";

const Sidebar = () => {
    const menuItems = [
        { id: 1, label: "Dashboard", icon: "🏠", link: "/" },
        { id: 2, label: "Entradas e Saídas", icon: "🔄", link: "/entradas-e-saidas" },
        { id: 3, label: "Configurações", icon: "⚙️", link: "/configuracoes" },
    ];

    return (
        <div className="h-screen w-64 bg-gray-800 text-white shadow-md">
            <h1 className="p-4 text-2xl font-bold text-center border-b border-gray-700">Minha App</h1>
            <nav className="mt-4">
                {menuItems.map((item) => (
                    <SidebarItem key={item.id} icon={item.icon} label={item.label} link={item.link} />
                ))}
            </nav>
        </div>
    );
};

export default Sidebar;
