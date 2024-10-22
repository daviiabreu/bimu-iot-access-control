# Documentação IoTDoc - Módulo 4 - Inteli

## ESP-42

#### Davi Abreu, Davi Basã, Filipe Zillo, Leonardo Ogata, Marco Ruas, Rafael Barbosa, Wildisley Filho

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

&nbsp;&nbsp;&nbsp;&nbsp;O **Instituto Apontar** é uma organização não governamental focada no apoio a crianças e adolescentes de baixa renda com traços de [altas habilidades/ superdotação](https://cpa.ca/psychology-works-fact-sheet-giftedness-in-children-and-youth/). A ONG atua em escolas públicas da região metropolitana do Rio de Janeiro, tendo atendido mais de 670 estudantes por meio de ações para identificação de traços de altas habilidades, acompanhamento psicossocial, complementação e suplementação acadêmica, além de aprofundamento cultural para valorização e desenvolvimento das capacidades desses jovens.[[1]](#6-referências)

## 1.1 Objetivos

&nbsp;&nbsp;&nbsp;&nbsp;O parceiro de projeto possui uma sede, um prédio de 2 andares localizada na Lapa, bairro na região central do Rio de Janeiro, a qual abriga os setores administrativos da organização e onde são realizadas atividades com estudantes. Atualmente, o acesso ao interior do edifício e controle de entrada, como registros de horários de entrada e saída, por exemplo, sendo realizado de maneira manual por colaboradores da instituição, ocorrendo de maneira pouco eficiente.

&nbsp;&nbsp;&nbsp;&nbsp; Nesse sentido, visando melhorar a qualidades dos serviços prestados pela ONG e ter uma visão mais ampla de como ocorrem os fluxos de pessoas dentro do imóvel, tem-se como objetivo automatizar o processo supracitado.[[2]](#6-referências)

## 1.2 Proposta da solução

&nbsp;&nbsp;&nbsp;&nbsp;Tendo em vista os objetivos do parceiro, propõem-se uma solução baseada em por meio de uma solução em [IoT](<https://www.sap.com/brazil/products/artificial-intelligence/what-is-iot.html#:~:text=A%20Internet%20das%20Coisas%20(IoT,%C3%A9%20sin%C3%B4nimo%20da%20Ind%C3%BAstria%204.0.>) que consiga coletar dados biométricos dos visitantes da sede da organização, permitindo melhor controle de entrada e geração de dados sobre permanência e frequência das pessoas no edifício do parceiro.

## 1.3 Justificativa

&nbsp;&nbsp;&nbsp;&nbsp;Compreendendo as necessidades do parceiro, a solução tem dois pontos centrais na superação da problemática apresentada, sendo eles o uso de dados biométricos e a geração de dados sobre o fluxo de pessoas no prédio.

&nbsp;&nbsp;&nbsp;&nbsp;A priori, o uso de dados biométricos na solução almeja garantir a veracidade das informações coletadas no momento de registro de novos visitantes, visto a irreprodutibilidade desses dados. Os dados biométricos usados na solução se propõe a ser provenientes da impressão digital dos visitantes. 

&nbsp;&nbsp;&nbsp;&nbsp;Ademais, a solução busca ainda fornecer informações relevantes sobre como ocorrem os fluxos de pessoas na sede do parceiro, coletando dados sobre o tempo de permanência nas instalações do instituto e a frequência das visitas de cada visitante, armazenando-as para acesso do parceiro.

&nbsp;&nbsp;&nbsp;&nbsp;Dessa maneira, a solução se destaca não só por contribuir para a segurança e controle de fluxo de pessoas nas instalações do parceiro, mas também por permitir a tomada de decisões estratégicas sobre o espaço em questão por meio dos dados gerados e armazenados pelos seus sistemas.

# <a name="c2"></a>2. Metodologia (sprint 3)

_Descreva as etapas da metodologia RM-ODP que foram utilizadas para o desenvolvimento, citando o referencial teórico. Você deve apenas enunciar os métodos, sem dizer ainda como ele foi aplicado e quais resultados obtidos._

# <a name="c3"></a>3. Desenvolvimento e Resultados 

## 3.1. Domínio de Fundamentos de Negócio

_Link para os templates de negócios: https://drive.google.com/drive/folders/1lTqisJ_gxxtc5J5aXM8ula2kQ4MsII_M?usp=sharing_

### 3.1.1. Contexto da Indústria (sprint 1)	

_O aluno deve fornecer informações sobre a concorrência (mínimo 3 competidores - 1 parágrafo; modelo de negócio - 1 parágrafo, e tendências - 1 parágrafo). Considere o setor do parceiro. Por exemplo, se o parceiro for a Rede Gazeta, o setor de Televisão.<br>
<br>

#### 3.1.1.2 Forças de Porter

&nbsp;&nbsp;&nbsp;&nbsp;As 5 Forças de Porter são um framework criado por [Michael Porter](https://pt.wikipedia.org/wiki/Michael_Porter) de análise setorial que permite entender o nível de competitividade de um mercado. O modelo apresenta os atores envolvidos (concorrentes, fornecedores, compradores, novos entrantes e substitutos), como eles se relacionam e como influenciam o sucesso dos negócios. [[X]](#6-referências)

&nbsp;&nbsp;&nbsp;&nbsp;Sendo assim, aplicando tal ferramenta ao nosso projeto, temos a figura X, localizada abaixo, que resume os principais pontos da análise.

<div align="center">
<sub>Figura X - Cinco Forças de Porter</sub>

<img src="../assets/negocios/forcas-porter.png" alt="Cinco Forças de Porter">

<sup>Fonte: Material produzido pelos autores (2024)</sup>
</div>

&nbsp;&nbsp;&nbsp;&nbsp;Na parte superior esquerda da figura podemos identificar a primeira força analisada, **ameaça de novos entrantes**, que se refere a possibilidade de novos concorrentes entrarem no mercado e ameaçarem as empresas já estabelecidas, afetando potencialmente a lucratividade, visibilidade, entre outros. Vários fatores podem influenciar essa ameaça, como barreiras de entrada (custos elevados, regulamentações, marcas fortes) e o acesso a canais de distribuição.

&nbsp;&nbsp;&nbsp;&nbsp;No caso do Instituto Apontar, essa força foi considerada com potencial médio. O primeiro fator considerado foi que no Brasil, por um lado, a credibilidade e reputação da ONG, importantes fatores para atração de recursos, e, por consequência, o seu financiamento, são barreiras consideráveis nesse processo. Porém, por outro, a estruturação de uma ONG é relativamente simples nos termos da lei, mas requer conhecimento legal e burocrático.

&nbsp;&nbsp;&nbsp;&nbsp;Ademais, ainda na questão de abertura da ONG, apesar de não ter fins lucrativos, ela é considerada uma OSC (Organização da Sociedade Civil), e o Brasil ocupa a 138° posição no ranking do Banco Mundial em abertura de empresas, sendo que aqui, 48% delas fecha em até cinco anos [[X]](#6-referências), ou seja, existem desafios concretos para entrada no mercado.

&nbsp;&nbsp;&nbsp;&nbsp;Por fim, podemos citar como pontos fortes do Instituto Apontar nesse cenário de concorrentes as suas parcerias, que trazem mais credibilidade e verbas para o instituto. Somente em 2023, 16 empresas e organizações investiram no Apontar, de forma direta ou incentivada, e 54 doadores pessoa física nos apoiaram de maneira pontual ou recorrente [[X]](#6-referências), e também a sua segmentação para atender, especialmente, crianças e adolescentes com traços de altas habilidades / superdotação e baixa renda no Rio de Janeiro, o que permite que o instituto conheça melhor seu público alvo e se especialize nele, e assim desenvolva produtos, serviços e/ou experiências altamente personalizadas para esse grupo, que corrobora para construir uma forte relação com o público. 

&nbsp;&nbsp;&nbsp;&nbsp;Passando para o canto superior direito, temos agora o **poder de barganha dos clientes**, que se refere à capacidade dos consumidores de influenciar os preços, a qualidade e as condições de entrega dos produtos ou serviços oferecidos pelas empresas. Para esta análise, os clientes podem ser dividos em dois grupos bem distintos, os doadores e os beneficiados.

&nbsp;&nbsp;&nbsp;&nbsp;O primeiro grupo financia as atividades do Instituto, sendo assim extremamente importante para que a organização continuar suas operações. A retenção e o aumento do apoio de doadores exigem que o Instituto mantenha uma boa comunicação, demonstre impacto social e tenha transparência financeira para manter o interesse e a confiança desses doadores [[X]](#6-referências). Isso demonstra sua importância, porém, eles não influenciam diretamente na toma de decisão do instituto, sendo apenas um apoiador.

&nbsp;&nbsp;&nbsp;&nbsp;Em relação aos beneficiados, o Instituto nasceu para contribuir com o desenvolvimento cognitivo e socioemocional de jovens com AH/SD (altas habilidades / superdotação), possibilitando que sejam agentes transformadores de suas vidas, famílias e de seu entorno. Ou seja, apesar de prestar contas aos doadores, o Apontar faz isso para atingir seu cliente finalíssimo, os estudantes.

&nbsp;&nbsp;&nbsp;&nbsp;Dessa forma, seus alunos têm o principal poder de influência em suas atividades, como dito por Rômulo Nunes, Gerente de programas do Apontar no kickoff. Por exemplo, caso uma grande parcela de seus estudantes esteja precisando de uma aula/conhecimento específico, o Apontar agirá de forma a suprir essa necessidade, demonstrando assim o poder de barganha desse "cliente".

&nbsp;&nbsp;&nbsp;&nbsp;Na parte inferior esquerda temos o **poder de barganha dos fornecedores**, que consiste no nível de influência que os fornecedores exercem sobre as empresas em uma indústria. Os fornecedores do Apontar incluem tanto os parceiros que oferecem apoio financeiro quanto aqueles que fornecem serviços e materiais.

&nbsp;&nbsp;&nbsp;&nbsp;Como uma ONG, o Instituto pode ter uma posição de barganha limitada, especialmente na relação com os doadores, já que, como foi esclarecido anteriormente, ele depende destes para financiar suas atividades.

&nbsp;&nbsp;&nbsp;&nbsp;Além disso, no que diz respeito a outros tipos de fornecedores, como de materiais escolares e infraestrutura do instituto, foi primeiro analisado como estes fatores influenciam no cenário educacional brasileiro em sua totalidade, para então reduzir o escopo para o Instituto Apontar. Nessa observação, o que encontramos em comum foi que a infraestrutura escolar reflete diretamente no desempenho dos alunos [[X]](#6-referências), porém, de longe, o maior problema não é a falta de empresas que forneçam os insumos e mão de obra necessários para uma boa estrutura básica, mas sim a falta de alocação adequada de recursos, e ainda, mais profundamente, a falta desses recursos [[X]](#6-referências).

&nbsp;&nbsp;&nbsp;&nbsp;Dessa forma, podemos concluir que os fornecedores de infraestrutura física pouco influenciam nas atividades exercidas do Instituto, o que realmente modula sua atuação são os investimentos e doações que recebe, e, por isso, podemos considerar a força de barganha dos fornecedores como alta, uma vez que ela impacta e interfere diretamente nas atividades da organização.

&nbsp;&nbsp;&nbsp;&nbsp;A **ameaça de produtos e serviços substitutos**, que trata do risco de os produtos ou serviços de uma empresa serem substituídos por alternativas que atendem às mesmas necessidades ou desejos dos clientes de maneira semelhante ou mais eficiente, está localizada no canto inferior direito.

&nbsp;&nbsp;&nbsp;&nbsp;No caso do Instituto Apontar, há uma particularidade que deve ser considerada, pois, apesar de, no Brasil, a quantidade de EdTechs, ou seja, empresas que desenvolvem soluções tecnológicas para a oferta de serviços relacionados à educação, e, que poderiam oferecer serviços substitutos ao que é oferecido pelo Instituto e que são, em sua maioria, startups que enxergam a educação como oportunidade de negócio, ser grande, o fato do Apontar trabalhar com crianças e adolescentes em estado de vulnerabilidade social diminui o risco de sua substituição.

&nbsp;&nbsp;&nbsp;&nbsp;Dessa forma, apesar dessas EdTechs apresentarem soluções que possam substituir o Apontar, sua segmentação para trabalhar com crianças de baixa renda deixa sua atividade mais difícil de substituir, restando apenas alguns casos extremamente raros como escolas públicas com recursos para superdotados [[X]](#6-referências) e outras instituições focadas em educação especial. 

&nbsp;&nbsp;&nbsp;&nbsp;Por fim, ao centro temos a **rivalidade entre concorrentes** representando o grau de competição existente entre as empresas que atuam em um mesmo mercado ou setor. Apesar de estarmos falando do terceiro setor, pode parecer um pouco estranho pensar em concorrência, visto que as pessoas lutam por uma única causa: A melhora do ser humano e do planeta onde escolhemos viver, mas ela existe de acordo com Roberto Ravagnani [[X]](#6-referências).

&nbsp;&nbsp;&nbsp;&nbsp;Nesse sentido, as organizações do Terceiro Setor hoje procuram de estratégias que garantem sua sustentabilidade frente ao ambiente que muda constantemente. Com o aumento do número de instituições, há a concorrência por recursos financeiros e humanos nesse setor, ou seja, doações e voluntários. Esse número cresceu 7,8% entre 2021 e 2023, passando de 815.677 para 879.326 organizações [[X]](#6-referências), sendo que as ONGs relacionadas à educação são o quarto tipo mais comum de organizações sem fins lucrativos [[X]](#6-referências).

&nbsp;&nbsp;&nbsp;&nbsp;Apesar de todos esses fatores, o Instituto Apontar possui um grande número de parcerias e doadores já estabelecidos, sendo  16 empresas e organizações e 54 doadores s pessoa física [[X]](#6-referências). Além disso, eles já tem alguns anos de mercado, atuando desde 2007 no Rio de Janeiro, e uma base de crianças e adolescentes beneficiados bem estabelecida, com cerca de 850 alunos atualmente com seus programas, o que aumenta sua credibilidade com relação a outras ONGs, e, por consequência, limita a força que se refere à rivalide entre concorrentes, deixando-a como média.

&nbsp;&nbsp;&nbsp;&nbsp;Em conclusão, a análise das 5 Forças de Porter do mercado no qual o Instituto Apontar se encontra situado demonstra alguns pontos de atenção e desafios, especialmente com relação aos recursos do Instituto, mas também pontos fortes que garantem a sustentabilidade e crescimento, como seus anos de mercado e parcerias já estabelecidas com outras instituições.

&nbsp;&nbsp;&nbsp;&nbsp;Nesse sentido, nosso projeto entra como um grande diferencial, trazendo tecnologia para o terceiro setor para aprimorar os programas e processos atuais da organização, dessa forma permitindo otimizar a gestão e transparência, através dos dados dos alunos e funcionários sobre entrada, saída e permanência. Isso poderá gerar como resultado final uma melhor captação dos recursos e mais tempo para trabalho sobre a oferta educacional.

### 3.1.2. Análise SWOT (sprint 1)	

_A entrega deve ser realizada no formato de quadrante (template), semelhante ao template disponibilizado. Em forças e fraquezas considerar aspectos internos e em oportunidades e ameaças, aspectos externos. Essa análise deve ser feita com relação ao parceiro, por exemplo a Rede Gazeta._   

### 3.1.3. Descrição da Solução a ser Desenvolvida (sprint 1)	

#### 3.1.3.1 Qual é o problema a ser resolvido

#### 3.1.3.2 Qual a solução proposta (visão de negócios)

#### 3.1.3.3 Como a solução proposta deverá ser utilizada

#### 3.1.3.4 Quais os benefícios trazidos pela solução proposta

#### 3.1.3.5 Qual será o critério de sucesso e qual medida será utilizada para o avaliar
	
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

[^1]: Instituto Apontar. Disponível em: <https://institutoapontar.org.br/>. Acesso em: 16 out. 2024.

[^2]: INTELI – Instituto de Tecnologia e Liderança. Escritório de Projetos Inteli. Projeto parceiro Instituto Apontar 4° módulo - Modelo IoT. São Paulo, 14 out. 2024.

[x] CASAROTTO, C. As 5 forças de Porter: o que são, para que servem e como aplicar? Rock Content, 11 dez. 2020. Acesso em: 17 out. 2024.

[X] Maioria das empresas no país não dura 10 anos, e 1 de 5 fecha após 1 ano. Disponível em: <https://valor.globo.com/brasil/noticia/2020/10/22/maioria-das-empresas-no-pais-nao-dura-10-anos-e-1-de-5-fecha-apos-1-ano.ghtml>. Acesso em: 20 out. 2024.

[X] APONTANDO CAMINHOS Relatório anual de atividades 2023. Disponível em: <https://institutoapontar.org.br/wp-content/uploads/2024/07/Relatorio-de-Atividades-2023_Instituto-Apontar.pdf>. Acesso em: 20 out. 2024.

‌[X] Transparência – Instituto Apontar. Disponível em: <https://institutoapontar.org.br/transparencia/>. Acesso em: 21 out. 2024.

‌[X] VASCONCELOS, J. C. et al. Infraestrutura escolar e investimentos públicos em Educação no Brasil: a importância para o desempenho educacional. Ensaio: Avaliação e Políticas Públicas em Educação, v. 29, p. 874–898, 2 set. 2020. Acesso em: 21 out. 2024.

[X] Tecnologia nas escolas: como superar a falta de infraestrutura. Disponível em: <https://blog.portabilis.com.br/tecnologia-nas-escolas/>. Acesso em: 21 out. 2024.

‌[X] FIA; NETO, E. S. Edtechs: O que são, Importância e Mercado (Guia Completo). Disponível em: <https://fia.com.br/blog/edtechs/>. Acesso em: 21 out. 2024.

[X] Superdotação - Ministério da Educação. Disponível em: <http://portal.mec.gov.br/component/tags/tag/32300>. Acesso em: 21 out. 2024.

‌[X] Concorrentes ou não? Disponível em: <https://cartacampinas.com.br/2020/02/concorrentes-ou-nao/>. Acesso em: 21 out. 2024.

‌[X] COSTA, R. R. DA. Ipea - Instituto de Pesquisa Econômica Aplicada. Disponível em: <https://www.ipea.gov.br/portal/categorias/45-todas-as-noticias/noticias/15065-brasil-tem-mais-de-879-mil-organizacoes-da-sociedade-civil-ativas>. Acesso em: 21 out. 2024.

‌[X] LIMA, V. Um panorama das ONGs no Brasil. Disponível em: <https://www.fecap.br/2023/08/15/um-panorama-das-ongs-no-brasil/>. Acesso em: 21 out. 2024.

‌