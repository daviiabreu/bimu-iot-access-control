# Documentação IoTDoc - Módulo 4 - Inteli


## ESP-42

#### Davi Abreu, Davi Basã, Filipe Zillo, Leonardo Ogata, Marco Ruas, Rafael Barbosa, Wildisley Filho.

<img src="../assets/inteli.png">

## Sumário

[1. Introdução](#c1)

[2. Metodologia](#c2)

[3. Desenvolvimento e Resultados](#c3)

[4. Possibilidades de Descarte](#c4)

[5. Conclusões e Recomendações](#c5)

[6. Referências](#c6)

<br>


# <a name="c1"></a>1. Introdução (sprint 1)

_Apresente de forma sucinta o parceiro de negócio, seu porte, local, área de atuação e posicionamento no mercado. Maiores detalhes deverão ser descritos na seção 4. Descreva resumidamente o problema a ser resolvido (sem ainda mencionar a solução)._

## 1.1 Objetivos

_Descreva os objetivos gerais e específicos do seu parceiro de negócios, sem entrar em méritos técnicos ou especificações de tecnologia. Aqui importa o objetivo em si, não os meios para se chegar até lá._

## 1.2 Proposta da solução

_Descreva resumidamente sua proposta de solução (em alto nível) e como essa solução pretende resolver o problema, atendendo os objetivos listados na seção anterior._

## 1.3 Justificativa

_Faça uma breve defesa de sua proposta de solução, escreva sobre seus potenciais, seus benefícios e como ela se diferencia._

# <a name="c2"></a>2. Metodologia (sprint 3)

_Descreva as etapas da metodologia RM-ODP que foram utilizadas para o desenvolvimento, citando o referencial teórico. Você deve apenas enunciar os métodos, sem dizer ainda como ele foi aplicado e quais resultados obtidos._

# <a name="c3"></a>3. Desenvolvimento e Resultados 

## 3.1. Domínio de Fundamentos de Negócio

_Link para os templates de negócios: https://drive.google.com/drive/folders/1lTqisJ_gxxtc5J5aXM8ula2kQ4MsII_M?usp=sharing_

### 3.1.1. Contexto da Indústria (sprint 1)	

_O aluno deve fornecer informações sobre a concorrência (mínimo 3 competidores - 1 parágrafo; modelo de negócio - 1 parágrafo, e tendências - 1 parágrafo). Considere o setor do parceiro. Por exemplo, se o parceiro for a Rede Gazeta, o setor de Televisão.<br>
<br>
A análise de 5 forças deve ser feita considerando também o parceiro, o aluno deve preencher o template disponibilizado. No link a seguir há indicações de como avaliar as 5 forças: https://rockcontent.com/br/blog/5-forcas-de-porter/_

### 3.1.2. Análise SWOT (sprint 1)	

_A entrega deve ser realizada no formato de quadrante (template), semelhante ao template disponibilizado. Em forças e fraquezas considerar aspectos internos e em oportunidades e ameaças, aspectos externos. Essa análise deve ser feita com relação ao parceiro, por exemplo a Rede Gazeta._   

### 3.1.3. Descrição da Solução a ser Desenvolvida	

#### 3.1.3.1. Qual é o problema a ser resolvido

&nbsp;&nbsp;&nbsp;&nbsp;Como introduzido na [Seção 1.1.](#11-objetivos), o Instituto Apontar, parceiro de projeto, apresenta dificuldades no controle de entrada na sua sede. Atualmente, o controle da entrada e permanência de pessoas ocorre de maneira manual, no qual, colaboradores do instituto registram apenas a presença dos alunos nas aulas do instituto, não havendo controle de entradas ou das pessoas presentes na sede.[2](#6-referências)

&nbsp;&nbsp;&nbsp;&nbsp;A priori, uma consequência negativa para os estudantes que frequentam o espaço é a dificuldade na gestão de suas atividades. No Instituto Apontar, os alunos possuem planos de desenvolvimento individual, com aulas e atividades que devem cumprir. Entretanto, não há a obrigatoriedade de efetuação dessas atividades junto a um professor, com muitos estudantes realizando-as por meio de estudos individuais na sede da organização. Nesse sentido, o controle de presença e entrada pouco integrado acaba por dificultar o acompanhamento, por parte da direção, da execução desse plano de desenvolvimento. Por fim, a incapacidade de determinar onde um determinado estudantes está traz preocupações acerca da segurança dos alunos, visto que muitos deles são crianças.

&nbsp;&nbsp;&nbsp;&nbsp;Ademais, o controle de entrada pouco preciso acaba por afetar também colaboradores do Instituto. Nesse contexto, a equipe da organização não possuiu uma maneira automática de contabilizar suas horas de trabalho, com horários de saída e entrada, exigindo que a contagem desse tempo seja feita de maneira individual e sem métodos de comprovação universais.

#### 3.1.3.2. Qual a solução proposta (visão de negócios)

&nbsp;&nbsp;&nbsp;&nbsp;A proposta de solução consiste em uma solução em IoT para realização do registro de entradas no Instituto, bem como mapear a localização e permanência de pessoas no edifício. 

&nbsp;&nbsp;&nbsp;&nbsp; O sistema se utilizará de coleta de biometria das impressões digitais para validação da identidade dos entrantes, garantindo a segurança dos estudantes e colaboradores do Instituto. Espera-se, também, que por meio desta solução seja possível fazer o controle de horários de entrada e saída de colaboradores da ONG, permitindo a contagem e averiguação do cumprimento de horas de serviço para pagamento.

&nbsp;&nbsp;&nbsp;&nbsp;Por fim, a solução também será utilizada para a realização de validação cruzada sobre a presença de estudantes em aula e o cumprimento de atividades propostas. Nesse sentido, ao comparar os dados do sistema de IoT, o registro de presenças realizados pelos professores e o plano de aulas de cada aluno, será possível mensurar o quanto cada estudante está cumprindo desse planejamento. Por meio disso, o instituto poderá acompanhar a eficácia de seus métodos, além de propor alternativas mais eficientes para o desenvolvimento dos seus atendidos.

#### 3.1.3.3. Como a solução proposta deverá ser utilizada

&nbsp;&nbsp;&nbsp;&nbsp;Para o bom aproveitamento e extração das potencialidades do dispositivo IoT e softwares integrados propostos, é necessário que uma séria de recomendações e passos sejam seguidos. Nesse sentido, estão destacados, a seguir, alguns deles:

- **Preparação de ambiente:** O dispositivo IoT deve deve ser posicionado ao lado das portas que dão acesso ao Instituto, devendo ser colocados tanto internamente, quando do ambiente externo. Cabe lembrar que esse é o dispositivo responsável pela averiguação de identidade e coleta de dados biométricos do usuário.
- **Cadastramento e primeiro uso:** No primeiro uso do dispositivo, é necessário realizar o cadastro de novos usuários, e, para isso, deve ser feita coleta da biometria das impressões digitais do indivíduo, esse processo garante a segurança do dispositivo. É importante destacar que o cadastramento deve ser feito em cada um dos dispositivos implantados por razões de segurança. Caso algum aluno ou colaborador não possua impressões digitais legíveis para uso na solução, esta etapa pode ser substituída pelo uso de um conjunto de fatores de identificação de identidade, como uso de _tags RFID_ disponibilizadas juntamente com o dispositivo principal.
- **Uso para abertura de portas e registro de entradas/saídas:** Após o cadastramento, para usar o dispositivo para abrir portas ou para registrar a entrada/saída de indivíduos de determinada parte do Instituto, basta que o digital cadastrada seja posicionada sobre o sensor biométrico. Após a leitura, o acesso pode ser liberado ou pode ser solicitada uma nova tentativa. O horário de entrada/saída é automaticamente registrado e enviado para o banco de dados da solução. Por fim, caso algum aluno ou colaborador não possua impressões digitais legíveis para uso na solução, esta etapa pode ser substituída pelo uso de um conjunto de fatores de identificação de identidade, como uso de _tags RFID_ disponibilizadas juntamente com o dispositivo principal.
- **Visualização de dados de fluxo de pessoas:** Os dados coletados pelo dispositivo IoT, após serem enviados para o banco de dados da solução, ficam disponíveis e podem ser acessados pela equipe autorizada do Instituto Apontar. Com isso, a equipe fica habilitada a realizar operações para visualização desses dados, além da capacidade de fazer o _download_ dessas informações para outras análises. 

&nbsp;&nbsp;&nbsp;&nbsp;Ressalta-se que detalhes de uso da solução e do funcionamento de cada uma dessas etapas pode ser encontrados no [Manual de Uso](./outros/placeholder.md).

#### 3.1.3.4. Quais os benefícios trazidos pela solução proposta

&nbsp;&nbsp;&nbsp;&nbsp;Com a implementação da solução IoT e do sistema integrado para armazenamento e análise dos dados, são esperados diversos benefícios, estando alguns destes listados a seguir:

- **Maior controle de entrada:** Com a implementação da solução, o Instituto Apontar será capaz de identificar as pessoas que frequentam seus espaços, permitindo que eles tenham uma gestão precisa de entradas e saídas, aumentando a segurança da sua sede;
- **Acompanhamento das atividades dos alunos:** Os registros de horários de entrada e saída serão utilizados para traçar a frequência dos estudantes na sede do Instituto, permitindo que as atividades individuais em desenvolvimento pelos alunos sejam contabilizadas e assistidas; e
- **Registro de horas dos colaboradores:** De maneira semelhante ao quê ocorre com os estudantes, os momentos de entrada e saída dos colaboradores do instituto também serão registrados, permitindo, desta vez, que seja realizado o controle de horas de trabalho para remuneração.

#### 3.1.3.5. Qual será o critério de sucesso e qual medida será utilizada para o avaliar

&nbsp;&nbsp;&nbsp;&nbsp;Ainda durante o processo de desenvolvimento, serão adotados critérios para avaliar a eficácia da solução em atender aos requisitos do parceiro, tanto quando se trata de experiência do usuário quanto quando pensamos em questões técnicas associadas (como efetividade no armazenamento de informações, segurança na transmissão de dados). Nesse sentido, no Quadro X estão dispostas alguns dos critérios de sucesso de trechos da solução e a forma como avaliaremos a eficiência desses componentes da solução em contribuir para a resolução da questão apresentada pelo parceiro. No quadro, a coluna "Componente da solução" diz respeito à um processo, componente físico ou conjunto de processos/componentes que cumprem uma função específica dentro do sistema como um todo. A coluna "Critério de sucesso" indica o critério adotado para que seja considerado um sucesso, enquanto a "Métrica de avaliação" indica métricas ou critérios extras para mensurar a efetividade da solução. Quanto mais métricas de avaliação forem alcançadas, de maneira qualitativa, mas efetiva a solução pode ser considerada. Sendo assim, a seguir, quadro com critérios de sucesso dos componentes da solução:

<div align="center">
<sup>Quadro X - Critérios de sucesso para os componentes da solução</sup>


Componente da solução | Critério de sucesso | Métrica de avaliação
:---: | :---: | :---
Leitor biométrico do sistema IoT | O leitor deve ser capaz de coletar informações sobre as impressões digitais dos individuos no momento do cadastro, guardando-as de maneira segura | - O leitor deve ser capaz ler e codificar a impressão digital do usuário <br> - O leitor deve ser capaz de armazenar essa informação internamente para acesso e comparação
Sistema de feedback ao usuário | O conjunto de componentes que compõe o sistema de feedback (visor LCD, leds e sinal sonoro) devem ser capazes de trazer um retorno visual quanto ao sucesso ou fracasso da tentativa de utilização do sistema | - Os leds devem acender indicando o resultado da leitura para acesso, com um led vermelho indicando falha e um verde indicando sucesso na leitura <br> - Um _buzzer_ (componente sonoro) deve emitir um sinal sonoro para indicar finalização da leitura da digital <br> - A tela LCD embutida no componente deve indicar o status e o resultado da leitura de maneira escrita
Registro de horários | O sistema deve ser capaz de armazenar os horários que as digitais dos seus usuários foram lidas e validadas, diferenciando cada indivíduo | - O sistema deve determinar o horário da leitura da impressão digital <br> - O sistema deve armazenar o horário da leitura em banco de dados, relacionando-o com qual dispositivo IoT enviou a informação e com o indivíduo responsável pela leitura
Sistema de aviso de erro | O sistema deve ser capaz de informar equipe do Instituto Apontar caso haja uma tentativa de entrada não autorizada para que possa ser feita uma averiguação da situação | - Sistema é capaz de enviar aviso para equipe técnica relatando a tentativa de entrada 
Liberação de acesso | O sistema deve ser capaz de liberar o acesso ao interior do Instituto Apontar ao pessoal autorizado (estudantes e colaboradores) | - O sistema é capaz de comparar as impressões digitais para determinar se uma pessoa está autorizada ou não a entrar no Instituto <br> - O sistema é capaz de enviar um sinal para abertura da porta caso o indivíduo esteja autorizado a entrar <br> - O sistema deve impedir a entrada caso o indivíduo não esteja cadastrado
Dashboard do sistema | O sistema deve ser capaz de trazer resumos das informações de fluxo de pessoas no Instituto Apontar | - O sistema deve ser capaz de mapear os momentos de saída e entrada baseado nos horários registrados em cada um dos dispositivos IoT do Instituto <br> - O sistema deve ser capaz de gerar gráficos sobre a frequência de pessoas no Instituto com base nos dados de entrada e saída das suas instalações <br> - O sistema deve ser capaz de comparar os dados de frequência das diversas pessoas que frequentam a organização a fim de gerar resumos sobre o fluxo de pessoas 


<sup>Fonte: Material produzido pelos grupo ESP-42 (2024)</sup>
</div>

&nbsp;&nbsp;&nbsp;&nbsp;Por meio desses critérios, a equipe de trabalho poderá desenvolver a solução objetivando a criação de uma solução capaz de atender aos requisitos do parceiro ao mesmo tempo que é capaz de averiguar seu progresso em termos de critérios atingidos.

### 3.1.4. Value Proposition Canvas (sprint 1)	

_O Canvas da proposta de valor deve ser feito considerando a solução que vocês estão desenvolvendo. Usar o template disponível no drive da turma._     

### 3.1.5. Matriz de Riscos (sprint 1)	

_A Matriz de Risco deve ser desenhada considerando o projeto que os alunos estão criando. Deve ser entregue no template disponível no drive da turma. Os alunos devem enumerar os riscos, distribuí-los na matriz e justificar suas decisões._     

### 3.1.6. Política de Privacidade de acordo com a LGPD (sprint 1)	

_A Política de privacidade para o projeto de acordo com a LGPD deve ser escrita considerando o projeto que os alunos estão criando. Os pontos a seguir precisam ser apresentados. O aluno pode utilizar  o Gerador de Política de Privacidade (https://www.nuvemshop.com.br/ferramentas/gerador-politica-de-privacidade), criado pela Nuvemshop e, de acordo com a empresa, já adaptado a LGPD para ter uma prévia e ajustar de acordo com o seu projeto._

#### 3.1.6.1 Informações gerais sobre a empresa / organização

#### 3.1.6.2 Informações sobre o tratamento de dados

#### 3.1.6.3 Quais são os dados coletados

#### 3.1.6.4 Onde os dados são coletados 

#### 3.1.6.5 Para quais finalidades os dados serão utilizadas

#### 3.1.6.6 Onde os dados ficam armazenados 

#### 3.1.6.7 Qual o período de armazenamento dos dados (retenção)

#### 3.1.6.8 Uso de cookies e/ou tecnologias semelhantes

#### 3.1.6.9 Com quem esses dados são compartilhados (parceiros, fornecedores, subcontratados)

#### 3.1.6.10 Informações sobre medidas de segurança adotadas pela empresa

#### 3.1.6.11 Orientações sobre como a empresa/organização atende aos direitos dos usuários

#### 3.1.6.12 Informações sobre como o titular de dados pode solicitar e exercer os seus direitos

#### 3.1.6.13 Informações de contato do Data Protection Officer (DPO) ou encarregado de proteção de dados da organização


### 3.1.7. Bill of Material (BOM) (sprint 1)
_BOM (Bill of Material) pode ser definido como uma lista completa de materiais, que detalha todos os itens necessários para construir, fabricar ou reparar um produto. Deve-se preencher o template fornecido.




## 3.2. Domínio de Fundamentos de Experiência de Usuário 

### 3.2.1. Personas (sprint 1)	

_Coloque aqui suas Personas:_
- _Representação fictícia do público-alvo._
- _Baseada em dados reais e pesquisas._
- _Humaniza o público, facilitando decisões centradas no usuário._
- _Trabalhar na criação de pelo menos uma Persona_

### 3.2.2. Jornada do Usuário e Storyboard (sprint 2)	

_Coloque aqui seu Mapa de Jornada do Usuário:_
- _Ferramenta visual da sequência de interações do usuário._
- _Retrata sentimentos, obstáculos e satisfação ao longo de um processo._
- _Identifica oportunidades de melhoria na experiência._
- _Fazer pelo menos um mapa de jornada do usuário_

_Coloque aqui seu Storyboard:_
- _Ilustração sequencial da interação do usuário com a solução._
- _Enfatiza fluxo, interações e narrativa visual._
- _Destaca pontos de atrito ou oportunidades na experiência._
- _Criar ao menos um storyboard._

## 3.3. Solução Técnica	

_Nesta seção, detalhe a especificação da solução, de acordo com o disposto nas subseções._

### 3.3.1. Requisitos Funcionais (sprint 1)	

_Descreva quais são os requisitos funcionais e sua relação com as demandas e problemas de negócios (visão de funcionalidades). Evolua estes requisitos conforme o desenvolvimento do projeto._

_Atente-se as regras de negócios. Caso necessário, as aponte nos cenários dos requisitos funcionais._

| **RF#** | **Descrição** | **Regra de negócio** | 
|----------|----------|----------|
|RF01|Ex. O dispositivo deve permitir acionamento por botão liga e desliga|Ex. A solução deve funcionar apenas durante seu uso por operadores|
|RF02|Preencha aqui seus requisitos|Preencha aqui as regras de negócio relacionadas|

### 3.3.2. Requisitos Não Funcionais (sprint 2)	

_Descreva quais são os requisitos não funcionais e sua relação com aspectos de qualidade seguindo a norma ISO25010 (visão de aspectos de qualidade). Evolua estes requisitos conforme o desenvolvimento do projeto._

| **RNF#** | **Descrição** | **Aspecto de qualidade** | 
|----------|----------|----------|
|RNF01|Ex. O painel dashboard deve estar disponível 99% do tempo|Ex. Disponibilidade|
|RNF02|Preencha aqui seus requisitos|Preencha aqui o aspecto de qualidade|

### 3.3.4. Arquitetura da Solução (sprint 3)

_Vídeo de explicação sobre a arquitetura da solução: (coloque aqui o link do vídeo)_

_Descreva a arquitetura técnica da solução de forma detalhada (visão de arquitetura).

Justifique como a arquitetura suporta os requisitos funcionais e não funcionais.

O diagrama de arquitetura deve:_
- _Mostrar microcontroladores, incluindo descrições de sua função no sistema (por exemplo: "Irá processar o sinal dos sensores a cada X minutos")_
- _Mostrar sensores, incluindo descrição de função e especificações técnicas do tipo de informação que será coletada_
- _Mostrar apresentadores de informação (displays), incluindo descrição de que tipo de informação será apresentada (por exemplo, "Mostrar temperatura dos sensores")_
- _Mostrar atuadores, caso existam na solução, incluindo descrições do que irão acionar (por exemplo, "Ligar motor de irrigação durante x minutos")_
- _Mostrar o broker MQTT e o dashboard que é a interface do usuário_
- _Mostrar ligações entre os elementos (com fio ou sem fio) – incluindo conexões com sensores e atuadores, conexão com WiFi, entre outros_


### 3.3.5. Arquitetura do Protótipo(sprint 4)	

_Vídeo de explicação sobre a arquitetura do protótipo físico: (coloque aqui o link do vídeo)_

_Descreva as tecnologias utilizadas de forma detalhada (visão de tecnologia).

Descreva a arquitetura usando um diagrama de blocos similar à visão anterior, porém especificando as tecnologias utilizadas. O diagrama de arquitetura deve:_
- _Mostrar microcontroladores, incluindo descrições de sua função no sistema (por exemplo: "Irá processar o sinal dos sensores a cada X minutos")_
- _Mostrar sensores, incluindo descrição de função e especificações técnicas do tipo de informação que será coletada_
- _Mostrar apresentadores de informação (displays), incluindo descrição de que tipo de informação será apresentada (por exemplo, "Mostrar temperatura dos sensores")_
- _Mostrar atuadores, caso existam na solução, incluindo descrições do que irão acionar (por exemplo, "Ligar motor de irrigação durante x minutos")_
- _Mostrar o broker MQTT e o dashboard que é a interface do usuário_
- _Mostrar ligações entre os elementos (com fio ou sem fio) – incluindo conexões com sensores e atuadores, conexão com WiFi, entre outros._
_Faça uma tabela dos possíveis componentes utilizados. Todos os componentes devem estar presentes na arquitetura._

| **Componente** | **Descrição** | **Tipo** | 
|----------|----------|----------|
|E.g. ESP32 WROOM 32 Devkit|E.g. Trata-se de um microcontrolador amplamente usado na indústria e em projetos educacionais, que possui interfaces mais amigáveis para conexão de componentes diversos...|E.g. Microcontrolador|
|E.g. sensor XPTO|E.g. Este sensor mede o sinal de XYZ em unidades q/s, e possui tolerância de abcd...|E.g. Sensor|

### 3.3.6. Arquitetura Refinada da Solução (sprint 5)	

_Descreva a revisão da arquitetura técnica da solução de forma detalhada (visão de arquitetura). <br>

Justifique como a arquitetura suporta os requisitos funcionais e não funcionais. <br>

A revisão deverá incluir comentários sobre cada ponto levantado, mostrando como os ajustes foram realizados, além da descrição da arquitetura revisada._


## 3.4. Resultados	

_Nesta seção, detalhe os resultados obtidos com a implementação, de acordo com o disposto nas subseções._

### 3.4.1.Protótipo Inicial do Projeto usando o Simulador Wokwi (sprint 1)

_Preencha aqui o link para o protótipo inicial no Wokwi_

_Abaixo você deve registrar diversas situações de teste, indicando exemplos de leitura (entrada) e escrita (saída) apresentadas pelo seu sistema no simulador. Estes registros serão utilizados para testar seus componentes, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de possíveis falhas nas leituras de entradas e saídas. <br>
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do simulador e descreva os testes realizados para ilustrar o funcionamento do protótipo simulado. A tabela a seguir serve como exemplo._

**#** | **Bloco** | **Componente de entrada** | **Leitura da entrada** | **Componente de saída** | **Leitura da saída** | **Descrição**
|----------|----------|----------|----------|----------|----------|----------|
|01|ex. medidor de umidade relativa do ar|ex. “sensor de umidade XPTO”| < 100 | ex. led amarelo | piscante em intervalo de 1s | quando a umidade está baixa, o led amarelo pisca

### 3.4.2. Protótipo Físico do Projeto (offline) (sprint 2)	

_Aqui você deve registrar diversas situações de teste, indicando exemplos de leitura (entrada) e escrita (saída) apresentadas pelo seu sistema físico. Estes registros serão utilizados para testar seus componentes, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de possíveis falhas nas leituras de entradas e saídas. <br>
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do protótipo físico e descrições dos testes realizados para ilustrar o funcionamento do protótipo. A tabela a seguir serve como exemplo._

**#** | **Descrição** | **Pré-condição** | **Procedimento de teste** | **Pós-condição/Resultado esperado** | **Observações** (opcional)
|----------|----------|----------|----------|----------|----------|
|01|ex. Verificação de conexão de rede bem-sucedida. | ex. O dispositivo está desligado.| ex. Ligue o dispositivo, aguarde alguns segundos e verifique se ele estabelece uma conexão bem-sucedida com a rede Wi-Fi. | ex. O LED verde indicador de conexão acende de forma contínua, sinalizando uma conexão bem-sucedida à rede. |

### 3.4.3. Protótipo do Projeto com MQTT e I2C (sprint 3)	

_Aqui você deve registrar diversas situações de uso de seu sistema como um todo, indicando exemplos de ação do usuário e resposta do sistema, apontando como o ambiente deverá estar configurado para receber a ação e produzir a resposta. Estes registros serão utilizados para testar seu sistema, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de falha nos comportamentos do sistema. <br>
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do protótipo físico e dashboards, além de descrições dos testes realizados para ilustrar o funcionamento do protótipo. A tabela a seguir serve como exemplo._

**#** | **Configuração do ambiente** | **Ação do usuário** | **Resposta esperada do sistema** 
|----------|----------|----------|----------|
|01|ex. precisa de um computador conectado na interface, dois ou mais dispositivos que simulem o posicionamento de um item X no espaço físico etc. | ex. usuário logado busca a localização do item X, que está ativo e operando normalmente | ex. interface do sistema acessa os dados da última localização registrada do item X e apresenta, constando local e horário de última atualização | 

### 3.4.4. Protótipo Físico do Projeto (online) (sprint 4)	

_Aqui você deve registrar diversas situações de uso de seu sistema como um todo, indicando exemplos de ação do usuário e resposta do sistema, apontando como o ambiente deverá estar configurado para receber a ação e produzir a resposta. Estes registros serão utilizados para testar seu sistema, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de falha nos comportamentos do sistema. <br>
**Desta vez, utilize diagramas de sequência UML para descrever os fluxos de teste do sistema.** <br>
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do protótipo físico e dashboards, além de descrições dos testes realizados para ilustrar o funcionamento do protótipo._

### 3.4.5. Protótipo Final do Projeto (sprint 5)	

_Registre as situações de uso do sistema revisadas utilizando a modelagem UML para descrever os fluxos de teste. <br>
Também inclua figuras da versão final do protótipo físico e dashboards, além de descrições dos testes realizados para ilustrar o funcionamento do protótipo._

## <a name="c5"></a>5. Conclusões e Recomendações

_Escreva, de forma resumida, sobre os principais resultados do seu projeto e faça recomendações formais ao seu parceiro de projeto em relação ao uso dessa solução. Você pode aproveitar este espaço para comentar sobre possíveis materiais extras._

## <a name="c6"></a>6. Referências

_Incluir as principais referências de seu projeto, para que seu parceiro possa consultar caso ele se interessar em aprofundar. Um exemplo de referência de livro e de site: <br>
LUCK, Heloisa. Liderança em gestão escolar. 4. ed. Petrópolis: Vozes, 2010. <br>
SOBRENOME, Nome. Título do livro: subtítulo do livro. Edição. Cidade de publicação: Nome da editora, Ano de publicação. <br>
Disponível em: https://adalove.inteli.edu.br/feed. Acesso em: 1 out. 2023 <br>
Disponível em: LINK DO SITE. Acesso em: Dia Mês Ano_
