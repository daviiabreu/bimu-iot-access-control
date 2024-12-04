import axios from "axios";
import Global from "../utils/Global";

class GenericService {
    constructor(baseURL, timeout = 50000) {
        this.client = axios.create({
            baseURL,
            timeout,
        });
    }

    async getRequest(endpoint, params = {}, headersParams = {}, api = Global.Api) {
        var response;
        try {
            await Global.addHeaders(this.client, window.localStorage, headersParams);
            response = await this.client.get(api + endpoint, { params });
            return response.data;
        } catch (error) {
            console.log(error);
            response = {
                data: error,
                statusCode: error.status,
                success: false,
                message: error.message,
            }
            return response;
        }
    }
    
    async postRequest(endpoint, data, headersParams = {}, api = Global.Api) {
        var response;
        try {
            await Global.addHeaders(this.client, window.localStorage, headersParams);
            response = await this.client.post(api + endpoint, data);
            return response.data;
        } catch (error) {
            console.log(error);
            if (error.status == 404){
                response = {
                    data: error,
                    statusCode: error.status,
                    success: false,
                    message: "Nenhuma informação encontrada",
                }

            }
            else{
                response = {
                    data: error,
                    statusCode: error.status,
                    success: false,
                    message: error.message,
                }
            }
            return response;        
        }
    }
    
    async deleteRequest(endpoint, headersParams = {}, api = Global.Api) {
        var response;
        try {
            await Global.addHeaders(this.client, window.localStorage, headersParams);
            response = await this.client.delete(api + endpoint);
            return response.data;
        } catch (error) {
            console.log(error);
            response = {
                data: error,
                statusCode: error.status,
                success: false,
                message: error.message,
            }
            return response;
        }
    }

    async putRequest(endpoint, data, headersParams = {}, api = Global.Api) {
        var response;
        try {
            await Global.addHeaders(this.client, window.localStorage, headersParams);
            response = await this.client.put(api + endpoint, data);
            return response.data;
        } catch (error) {
            console.log(error);
            response = {
                data: error,
                statusCode: error.status,
                success: false,
                message: error.message,
            }
            return response;        
        }
    }
}

export default new GenericService(Global.Api);

