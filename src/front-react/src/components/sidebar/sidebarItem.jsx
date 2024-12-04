import React from "react";
import { Link } from "react-router-dom";

const SidebarItem = ({ icon, label, link }) => {
    return (
        <Link
            to={link}
            className="flex items-center gap-4 px-4 py-3 text-gray-300 hover:bg-gray-700 hover:text-white transition"
        >
            <span className="text-xl">{icon}</span>
            <span className="text-lg">{label}</span>
        </Link>
    );
};

export default SidebarItem;
