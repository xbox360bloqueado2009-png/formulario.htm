<!DOCTYPE html>
<html lang="pt-br">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Pesquisa de Satisfação</title>
  <style>
    body {
      font-family: Arial, sans-serif;
      background: #f5f5f5;
      padding: 20px;
      color: #333;
    }
    h1 {
      text-align: center;
      margin-bottom: 20px;
    }
    form {
      max-width: 600px;
      margin: 0 auto;
      background: #fff;
      padding: 20px;
      border-radius: 10px;
      box-shadow: 0 4px 10px rgba(0,0,0,.1);
    }
    fieldset {
      border: 1px solid #ccc;
      border-radius: 8px;
      margin-bottom: 20px;
      padding: 15px;
    }
    legend {
      font-weight: bold;
    }
    label {
      display: block;
      margin: 8px 0 4px;
    }
    input, select {
      width: 100%;
      padding: 8px;
      margin-bottom: 10px;
      border-radius: 5px;
      border: 1px solid #ccc;
    }
    .radio-group, .checkbox-group {
      margin-bottom: 15px;
    }
    .radio-group label,
    .checkbox-group label {
      display: inline-block;
      margin-right: 15px;
      font-weight: normal;
    }
    button {
      background: #333;
      color: #fff;
      padding: 10px 20px;
      border: none;
      border-radius: 6px;
      cursor: pointer;
      font-size: 1rem;
    }
    button:hover {
      background: #555;
    }
  </style>
</head>
<body>
  <h1>Pesquisa de Satisfação</h1>
  <form action="#" method="post">
    <!-- Dados Pessoais -->
    <fieldset>
      <legend>Dados Pessoais</legend>
      <label for="nome">Nome:</label>
      <input type="text" id="nome" name="nome" required>

      <label for="email">E-mail:</label>
      <input type="email" id="email" name="email" required>

      <label for="telefone">Telefone:</label>
      <input type="tel" id="telefone" name="telefone" placeholder="(99) 99999-9999">
    </fieldset>

    <!-- Pesquisa -->
    <fieldset>
      <legend>Pesquisa</legend>
      
      <!-- Pergunta 1 (radio) -->
      <div class="radio-group">
        <p>1. Como você avalia nosso atendimento?</p>
        <label><input type="radio" name="atendimento" value="excelente" required> Excelente</label>
        <label><input type="radio" name="atendimento" value="bom"> Bom</label>
        <label><input type="radio" name="atendimento" value="regular"> Regular</label>
        <label><input type="radio" name="atendimento" value="ruim"> Ruim</label>
      </div>

      <!-- Pergunta 2 (radio) -->
      <div class="radio-group">
        <p>2. Você recomendaria nossa empresa para outras pessoas?</p>
        <label><input type="radio" name="recomendacao" value="sim" required> Sim</label>
        <label><input type="radio" name="recomendacao" value="talvez"> Talvez</label>
        <label><input type="radio" name="recomendacao" value="nao"> Não</label>
      </div>

      <!-- Pergunta 3 (dropdown) -->
      <label for="servico">3. Qual serviço você utilizou?</label>
      <select id="servico" name="servico" required>
        <option value="">Selecione...</option>
        <option value="compra">Compra de produtos</option>
        <option value="suporte">Atendimento de suporte</option>
        <option value="entrega">Entrega</option>
        <option value="outro">Outro</option>
      </select>

      <!-- Checkbox -->
      <div class="checkbox-group">
        <label>
          <input type="checkbox" name="compartilhar" value="sim"> Autorizo compartilhar minha resposta com terceiros
        </label>
      </div>
    </fieldset>

    <!-- Botão -->
    <div style="text-align: center;">
      <button type="submit">Enviar Resposta</button>
    </div>
  </form>
</body>
</html>
