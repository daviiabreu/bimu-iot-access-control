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

# `<a name="c1"></a>`1. Introdução (sprint 1)

_Apresente de forma sucinta o parceiro de negócio, seu porte, local, área de atuação e posicionamento no mercado. Maiores detalhes deverão ser descritos na seção 4. Descreva resumidamente o problema a ser resolvido (sem ainda mencionar a solução)._

## 1.1 Objetivos

_Descreva os objetivos gerais e específicos do seu parceiro de negócios, sem entrar em méritos técnicos ou especificações de tecnologia. Aqui importa o objetivo em si, não os meios para se chegar até lá._

## 1.2 Proposta da solução

_Descreva resumidamente sua proposta de solução (em alto nível) e como essa solução pretende resolver o problema, atendendo os objetivos listados na seção anterior._

## 1.3 Justificativa

_Faça uma breve defesa de sua proposta de solução, escreva sobre seus potenciais, seus benefícios e como ela se diferencia._

# `<a name="c2"></a>`2. Metodologia (sprint 3)

_Descreva as etapas da metodologia RM-ODP que foram utilizadas para o desenvolvimento, citando o referencial teórico. Você deve apenas enunciar os métodos, sem dizer ainda como ele foi aplicado e quais resultados obtidos._

# `<a name="c3"></a>`3. Desenvolvimento e Resultados

## 3.1. Domínio de Fundamentos de Negócio

_Link para os templates de negócios: https://drive.google.com/drive/folders/1lTqisJ_gxxtc5J5aXM8ula2kQ4MsII_M?usp=sharing_

### 3.1.1. Contexto da Indústria (sprint 1)

&nbsp;&nbsp;&nbsp;No cenário de educação especializada e apoio a jovens com altas habilidades e superdotação (AH/SD), oInstituto Apontar se destaca como uma organização sem fins lucrativos que tem impactado significativamente a vida de milhares de alunos de baixa renda na cidade do Rio de Janeiro. Especializado no desenvolvimento de habilidades acadêmicas e socioemocionais desses jovens, o instituto utiliza uma abordagem inovadora que combina educação personalizada, acompanhamento psicossocial e programas culturais. Um dos maiores desafios enfrentados atualmente pelo Instituto Apontar é a implementação de um sistema automatizado de controle de acesso baseado em reconhecimento facial, visando melhorar a gestão de presença e otimizar a segurança de suas instalações.

&nbsp;&nbsp;&nbsp;O mercado de educação para jovens superdotados, especialmente para aqueles em situação de vulnerabilidade social, é relativamente pequeno, mas competitivo. Entre os principais concorrentes do Instituto Apontar estão o Instituto Rogério Steinberg (IRS), que oferece apoio acadêmico e social a jovens talentosos, e o Centro para Desenvolvimento do Potencial e Talento (CEDET), que foca no desenvolvimento de programas pedagógicos e psicológicos para crianças superdotadas. Outra organização de destaque é o Instituto Ayrton Senna, que atua em larga escala com o desenvolvimento de habilidades socioemocionais e inclusão social, impactando jovens em várias regiões do país. Essas organizações, embora atuem em áreas semelhantes, se diferenciam em seus enfoques e métodos de atendimento, criando um cenário competitivo que exige inovação constante. No entanto, a maior ameaça não são os outros institutos mas sim os horários das escolas que podem acabar atrapalhando os alunos a participarem das atividades do Instituto Apontar.

&nbsp;&nbsp;&nbsp;O modelo de negócio do Instituto Apontar é baseado em uma estrutura sem fins lucrativos, sustentada por doações diretas, incentivos fiscais como a Lei Rouanet, e parcerias estratégicas com escolas públicas e privadas. Além disso, o instituto se beneficia de trabalho voluntário e serviços pro bono que ajudam a manter a operação eficiente e acessível para os alunos. Com foco em impacto social, o Instituto Apontar desenvolve soluções educacionais que vão além do currículo tradicional, integrando tecnologia em seus processos internos, como o sistema de controle de acesso automatizado, que será implementado em breve. Este modelo permite ao instituto adaptar-se rapidamente às necessidades dos alunos, enquanto mantém a sustentabilidade de suas operações através de um fluxo constante de apoio financeiro e parcerias.

&nbsp;&nbsp;&nbsp;As tendências no setor de educação para jovens superdotados estão cada vez mais focadas na personalização do ensino e na integração de tecnologias inovadoras. A automação de processos, como o uso de reconhecimento facial para monitoramento de frequência, é uma das soluções que está sendo amplamente adotada por instituições educacionais. Além disso, o desenvolvimento de habilidades socioemocionais tem ganhado destaque como uma ferramenta crucial para o sucesso acadêmico e pessoal desses jovens. A educação híbrida, que combina métodos de ensino presencial e remoto, também é uma tendência em crescimento, permitindo que instituições como o Instituto Apontar adaptem seus programas às necessidades individuais de cada aluno. Com essas tendências, o instituto está bem posicionado para continuar oferecendo soluções educacionais inovadoras e de alto impacto.

&nbsp;&nbsp;&nbsp;Em um mercado especializado, o Instituto Apontar se consolida como uma referência no desenvolvimento de jovens com altas habilidades, especialmente aqueles de baixa renda. Ao adotar um modelo de negócio flexível, sustentado por doações e parcerias, e ao incorporar tendências tecnológicas e educacionais emergentes, o instituto não só acompanha as demandas do setor, como também lidera iniciativas inovadoras que transformam a vida de seus alunos. Dessa forma, o Instituto Apontar reafirma seu compromisso com a inclusão e o desenvolvimento de jovens superdotados, oferecendo soluções que promovem tanto o desenvolvimento acadêmico quanto o pessoal.

### 3.1.2. Análise SWOT

&nbsp;&nbsp;&nbsp;A **Matriz SWOT** (FOFA) é uma ferramenta de análise estratégica que permite a identificação dos pontos fortes ( _Strengths_ ), fraquezas ( _Weaknesses_ ), oportunidades ( _Opportunities_ ) e ameaças ( _Threats_ ) de uma organização. Ao usar essa ferramenta, podemos obter uma visão ampla dos fatores internos e externos que influenciam o desempenho de uma instituição, auxiliando na formulação de estratégias eficazes. A seguir, realizaremos uma análise SWOT do **Instituto Apontar** , destacando seus principais aspectos.

<div align="center">
<sub>Figura X - Matriz SWOT - Sprint 1</sub> 
<br>
<img src="../assets/SWOT.png" width="100%">
<br>
<sup>Fonte: Material produzido pelos autores (2024)</sup>
</div>

**Forças ( _Strengths_ ):**

- **Foco em jovens superdotados e de baixa renda** : O Instituto Apontar se especializa no atendimento de um público altamente específico e vulnerável — jovens com altas habilidades oriundos de famílias de baixa renda. Este nicho de atuação diferencia o instituto de outras organizações educacionais, ao mesmo tempo em que agrega valor social significativo.
- **Impacto social expressivo** : O Instituto já impactou mais de 60.000 jovens e suas famílias, mostrando uma capacidade robusta de transformar vidas e gerar resultados positivos, não apenas no âmbito acadêmico, mas também no desenvolvimento socioemocional dos alunos.
- **Fortes parcerias e rede de apoio** : O Instituto conta com parcerias estratégicas com escolas públicas, além de ser apoiado por doações de empresas e voluntários, o que proporciona uma base financeira sólida para sustentar suas operações e expandir suas atividades.
- **Uso de tecnologia para melhoria de gestão** : O Instituto está adotando tecnologias como reconhecimento facial para o controle de acesso e frequência, mostrando-se uma organização moderna e preparada para utilizar a inovação em favor de sua eficiência operacional.

**Fraquezas ( _Weaknesses_ ):**

- **Dependência de doações e incentivos fiscais** : Grande parte do financiamento do Instituto Apontar depende de doações e incentivos como a Lei Rouanet. Esta dependência pode tornar a instituição vulnerável a flutuações no volume de doações e a mudanças nas políticas de incentivo fiscal.
- **Capacidade limitada de escala** : Como uma ONG com foco em jovens superdotados e de baixa renda, o instituto enfrenta desafios para escalar suas operações e aumentar o número de alunos atendidos, especialmente devido aos altos custos de programas individualizados.
- **Falta de diversificação de fontes de receita** : Apesar das parcerias estratégicas, o Instituto depende fortemente de um número limitado de fontes de financiamento, o que pode comprometer sua sustentabilidade em períodos de recessão econômica ou alterações nas políticas governamentais.

**Oportunidades ( _Opportunities_ ):**

- **Expansão de parcerias com o setor privado** : O Instituto pode ampliar suas parcerias com empresas privadas que buscam associar sua marca a projetos sociais com grande impacto. Esse tipo de colaboração pode gerar novas oportunidades de financiamento e visibilidade.
- **Adoção crescente de tecnologias educacionais** : A tecnologia, como o reconhecimento facial e o aprendizado adaptativo, oferece oportunidades para o Instituto melhorar a qualidade de seus programas e automatizar processos, tornando sua gestão mais eficiente.
- **Crescimento da conscientização sobre educação inclusiva** : O aumento da conscientização global sobre a necessidade de inclusão de jovens com superdotação no sistema educacional cria uma demanda crescente por programas como os oferecidos pelo Instituto Apontar. Essa tendência pode abrir novas portas para colaborações com governos e organizações internacionais.

**Ameaças ( _Threats_ ):**

- **Mudanças nas políticas de incentivo fiscal** : A sustentabilidade financeira do Instituto pode ser ameaçada por alterações em leis como a Lei Rouanet, que afetam diretamente a captação de recursos via incentivos fiscais. A dependência de tais políticas públicas torna a organização vulnerável a instabilidades legislativas.
- **Concorrência por doações** : Com o aumento do número de ONGs e projetos sociais disputando recursos e atenção de doadores, o Instituto Apontar precisa constantemente justificar seu impacto e importância para se manter competitivo no setor de captação de recursos.
- **Crises econômicas** : Em tempos de recessão econômica, as doações tendem a diminuir, o que pode impactar diretamente a capacidade de financiamento do Instituto. Empresas e indivíduos podem reduzir suas contribuições para projetos sociais durante crises financeiras, o que representa uma ameaça constante à saúde financeira da ONG.

  &nbsp;&nbsp;&nbsp;A análise SWOT do Instituto Apontar revela uma organização com um forte impacto social, foco bem definido e capacidade de inovação. No entanto, a dependência de doações e incentivos fiscais, junto com a capacidade limitada de escalar suas operações, são fraquezas que precisam ser abordadas. Ao aproveitar as oportunidades oferecidas pela crescente adoção de tecnologias educacionais e expandir suas parcerias com o setor privado, o Instituto pode mitigar essas fraquezas e continuar crescendo. Por outro lado, é crucial que a organização esteja preparada para enfrentar ameaças, como mudanças nas políticas fiscais e crises econômicas, que podem afetar sua sustentabilidade a longo prazo.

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

_A Política de privacidade para o projeto de acordo com a LGPD deve ser escrita considerando o projeto que os alunos estão criando. Os pontos a seguir precisam ser apresentados. O aluno pode utilizar o Gerador de Política de Privacidade (https://www.nuvemshop.com.br/ferramentas/gerador-politica-de-privacidade), criado pela Nuvemshop e, de acordo com a empresa, já adaptado a LGPD para ter uma prévia e ajustar de acordo com o seu projeto._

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

\_BOM (Bill of Material) pode ser definido como uma lista completa de materiais, que detalha todos os itens necessários para construir, fabricar ou reparar um produto. Deve-se preencher o template fornecido.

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

| **RF#** | **Descrição**                                                        | **Regra de negócio**                                               |
| ------- | -------------------------------------------------------------------- | ------------------------------------------------------------------ |
| RF01    | Ex. O dispositivo deve permitir acionamento por botão liga e desliga | Ex. A solução deve funcionar apenas durante seu uso por operadores |
| RF02    | Preencha aqui seus requisitos                                        | Preencha aqui as regras de negócio relacionadas                    |

### 3.3.2. Requisitos Não Funcionais (sprint 2)

_Descreva quais são os requisitos não funcionais e sua relação com aspectos de qualidade seguindo a norma ISO25010 (visão de aspectos de qualidade). Evolua estes requisitos conforme o desenvolvimento do projeto._

| **RNF#** | **Descrição**                                             | **Aspecto de qualidade**             |
| -------- | --------------------------------------------------------- | ------------------------------------ |
| RNF01    | Ex. O painel dashboard deve estar disponível 99% do tempo | Ex. Disponibilidade                  |
| RNF02    | Preencha aqui seus requisitos                             | Preencha aqui o aspecto de qualidade |

### 3.3.4. Arquitetura da Solução (sprint 3)

_Vídeo de explicação sobre a arquitetura da solução: (coloque aqui o link do vídeo)_

\_Descreva a arquitetura técnica da solução de forma detalhada (visão de arquitetura).

Justifique como a arquitetura suporta os requisitos funcionais e não funcionais.

O diagrama de arquitetura deve:\_

- _Mostrar microcontroladores, incluindo descrições de sua função no sistema (por exemplo: "Irá processar o sinal dos sensores a cada X minutos")_
- _Mostrar sensores, incluindo descrição de função e especificações técnicas do tipo de informação que será coletada_
- _Mostrar apresentadores de informação (displays), incluindo descrição de que tipo de informação será apresentada (por exemplo, "Mostrar temperatura dos sensores")_
- _Mostrar atuadores, caso existam na solução, incluindo descrições do que irão acionar (por exemplo, "Ligar motor de irrigação durante x minutos")_
- _Mostrar o broker MQTT e o dashboard que é a interface do usuário_
- _Mostrar ligações entre os elementos (com fio ou sem fio) – incluindo conexões com sensores e atuadores, conexão com WiFi, entre outros_

### 3.3.5. Arquitetura do Protótipo(sprint 4)

_Vídeo de explicação sobre a arquitetura do protótipo físico: (coloque aqui o link do vídeo)_

\_Descreva as tecnologias utilizadas de forma detalhada (visão de tecnologia).

Descreva a arquitetura usando um diagrama de blocos similar à visão anterior, porém especificando as tecnologias utilizadas. O diagrama de arquitetura deve:\_

- _Mostrar microcontroladores, incluindo descrições de sua função no sistema (por exemplo: "Irá processar o sinal dos sensores a cada X minutos")_
- _Mostrar sensores, incluindo descrição de função e especificações técnicas do tipo de informação que será coletada_
- _Mostrar apresentadores de informação (displays), incluindo descrição de que tipo de informação será apresentada (por exemplo, "Mostrar temperatura dos sensores")_
- _Mostrar atuadores, caso existam na solução, incluindo descrições do que irão acionar (por exemplo, "Ligar motor de irrigação durante x minutos")_
- _Mostrar o broker MQTT e o dashboard que é a interface do usuário_
- _Mostrar ligações entre os elementos (com fio ou sem fio) – incluindo conexões com sensores e atuadores, conexão com WiFi, entre outros._
  _Faça uma tabela dos possíveis componentes utilizados. Todos os componentes devem estar presentes na arquitetura._

| **Componente**             | **Descrição**                                                                                                                                                               | **Tipo**              |
| -------------------------- | --------------------------------------------------------------------------------------------------------------------------------------------------------------------------- | --------------------- |
| E.g. ESP32 WROOM 32 Devkit | E.g. Trata-se de um microcontrolador amplamente usado na indústria e em projetos educacionais, que possui interfaces mais amigáveis para conexão de componentes diversos... | E.g. Microcontrolador |
| E.g. sensor XPTO           | E.g. Este sensor mede o sinal de XYZ em unidades q/s, e possui tolerância de abcd...                                                                                        | E.g. Sensor           |

### 3.3.6. Arquitetura Refinada da Solução (sprint 5)

\_Descreva a revisão da arquitetura técnica da solução de forma detalhada (visão de arquitetura). `<br>`

Justifique como a arquitetura suporta os requisitos funcionais e não funcionais. `<br>`

A revisão deverá incluir comentários sobre cada ponto levantado, mostrando como os ajustes foram realizados, além da descrição da arquitetura revisada.\_

## 3.4. Resultados

_Nesta seção, detalhe os resultados obtidos com a implementação, de acordo com o disposto nas subseções._

### 3.4.1.Protótipo Inicial do Projeto usando o Simulador Wokwi (sprint 1)

_Preencha aqui o link para o protótipo inicial no Wokwi_

_Abaixo você deve registrar diversas situações de teste, indicando exemplos de leitura (entrada) e escrita (saída) apresentadas pelo seu sistema no simulador. Estes registros serão utilizados para testar seus componentes, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de possíveis falhas nas leituras de entradas e saídas. `<br>`
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do simulador e descreva os testes realizados para ilustrar o funcionamento do protótipo simulado. A tabela a seguir serve como exemplo._

| **#** | **Bloco**                             | **Componente de entrada**    | **Leitura da entrada** | **Componente de saída** | **Leitura da saída**        | **Descrição**                                    |
| ----- | ------------------------------------- | ---------------------------- | ---------------------- | ----------------------- | --------------------------- | ------------------------------------------------ |
| 01    | ex. medidor de umidade relativa do ar | ex. “sensor de umidade XPTO” | < 100                  | ex. led amarelo         | piscante em intervalo de 1s | quando a umidade está baixa, o led amarelo pisca |

### 3.4.2. Protótipo Físico do Projeto (offline) (sprint 2)

_Aqui você deve registrar diversas situações de teste, indicando exemplos de leitura (entrada) e escrita (saída) apresentadas pelo seu sistema físico. Estes registros serão utilizados para testar seus componentes, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de possíveis falhas nas leituras de entradas e saídas. `<br>`
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do protótipo físico e descrições dos testes realizados para ilustrar o funcionamento do protótipo. A tabela a seguir serve como exemplo._

| **#** | **Descrição**                                    | **Pré-condição**                  | **Procedimento de teste**                                                                                                 | **Pós-condição/Resultado esperado**                                                                         | **Observações** (opcional) |
| ----- | ------------------------------------------------ | --------------------------------- | ------------------------------------------------------------------------------------------------------------------------- | ----------------------------------------------------------------------------------------------------------- | -------------------------- |
| 01    | ex. Verificação de conexão de rede bem-sucedida. | ex. O dispositivo está desligado. | ex. Ligue o dispositivo, aguarde alguns segundos e verifique se ele estabelece uma conexão bem-sucedida com a rede Wi-Fi. | ex. O LED verde indicador de conexão acende de forma contínua, sinalizando uma conexão bem-sucedida à rede. |                            |

### 3.4.3. Protótipo do Projeto com MQTT e I2C (sprint 3)

_Aqui você deve registrar diversas situações de uso de seu sistema como um todo, indicando exemplos de ação do usuário e resposta do sistema, apontando como o ambiente deverá estar configurado para receber a ação e produzir a resposta. Estes registros serão utilizados para testar seu sistema, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de falha nos comportamentos do sistema. `<br>`
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do protótipo físico e dashboards, além de descrições dos testes realizados para ilustrar o funcionamento do protótipo. A tabela a seguir serve como exemplo._

| **#** | **Configuração do ambiente**                                                                                                                   | **Ação do usuário**                                                                     | **Resposta esperada do sistema**                                                                                                                 |
| ----- | ---------------------------------------------------------------------------------------------------------------------------------------------- | --------------------------------------------------------------------------------------- | ------------------------------------------------------------------------------------------------------------------------------------------------ |
| 01    | ex. precisa de um computador conectado na interface, dois ou mais dispositivos que simulem o posicionamento de um item X no espaço físico etc. | ex. usuário logado busca a localização do item X, que está ativo e operando normalmente | ex. interface do sistema acessa os dados da última localização registrada do item X e apresenta, constando local e horário de última atualização |

### 3.4.4. Protótipo Físico do Projeto (online) (sprint 4)

_Aqui você deve registrar diversas situações de uso de seu sistema como um todo, indicando exemplos de ação do usuário e resposta do sistema, apontando como o ambiente deverá estar configurado para receber a ação e produzir a resposta. Estes registros serão utilizados para testar seu sistema, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de falha nos comportamentos do sistema. `<br>`
**Desta vez, utilize diagramas de sequência UML para descrever os fluxos de teste do sistema.** `<br>`
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do protótipo físico e dashboards, além de descrições dos testes realizados para ilustrar o funcionamento do protótipo._

### 3.4.5. Protótipo Final do Projeto (sprint 5)

_Registre as situações de uso do sistema revisadas utilizando a modelagem UML para descrever os fluxos de teste. `<br>`
Também inclua figuras da versão final do protótipo físico e dashboards, além de descrições dos testes realizados para ilustrar o funcionamento do protótipo._

## `<a name="c5"></a>`5. Conclusões e Recomendações

_Escreva, de forma resumida, sobre os principais resultados do seu projeto e faça recomendações formais ao seu parceiro de projeto em relação ao uso dessa solução. Você pode aproveitar este espaço para comentar sobre possíveis materiais extras._

## `<a name="c6"></a>`6. Referências

_Incluir as principais referências de seu projeto, para que seu parceiro possa consultar caso ele se interessar em aprofundar. Um exemplo de referência de livro e de site: `<br>`
LUCK, Heloisa. Liderança em gestão escolar. 4. ed. Petrópolis: Vozes, 2010. `<br>`
SOBRENOME, Nome. Título do livro: subtítulo do livro. Edição. Cidade de publicação: Nome da editora, Ano de publicação. `<br>`
Disponível em: https://adalove.inteli.edu.br/feed. Acesso em: 1 out. 2023 `<br>`
Disponível em: LINK DO SITE. Acesso em: Dia Mês Ano_
