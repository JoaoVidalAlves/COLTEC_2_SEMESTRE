# REGRAS DE NEGOCIO


### Clientes e atendimento
|REGRA|ENTIDADE|TIPO|DESCRICAO|
|:---:|:---:|:---:|:---|
RN01 | Cliente      | Validação | Todo cliente tem CPF e celular únicos. Esses dois campos identificam o cliente no atendimento.|
RN02 | Cliente      | Relação   | Cada cliente tem um endereço cadastrado, usado nas entregas.|
RN03 | Cliente      | Validação | Ao informar CPF ou celular, o atendente vê o endereço e os produtos que o cliente mais compra.|
RN04 | Cliente      | Validação | Cliente que já tem pedidos não pode ser apagado: o banco recusa a exclusão.|

### Produtos, preços e promoções
|REGRA|ENTIDADE|TIPO|DESCRICAO|
|:---:|:---:|:---:|:---|
RN05 | Produto      | Relação   | Todo produto pertence a uma categoria e a um fornecedor, e tem preço, estoque atual, estoque mínimo e validade.|
RN06 | Produto      | Validação | Produtos que exigem receita são marcados. Ao vendê-los, a receita do cliente deve ser registrada no item do pedido.|
RN07 | Promocao     | Relação   | Uma promoção tem percentual de desconto e período de vigência. O preço promocional é calculado dentro desse período.|
RN08 | Produto      | Validação | Produto retirado de venda é desativado, e não apagado, para manter o histórico.|

### Estoque e alertas
|REGRA|ENTIDADE|TIPO|DESCRICAO|
|:---:|:---:|:---:|:---|
RN09 | Produto      | Validação | O estoque é controlado no próprio produto e diminui quando o pedido é pago.|
RN10 | Sistema      | Validação | O sistema alerta, por consulta, sobre produtos com estoque abaixo do mínimo, produtos vencidos ou que vencem em até 60 dias e promoções em vigor.|

### Pedidos, pagamento e entrega
|REGRA|ENTIDADE|TIPO|DESCRICAO|
|:---:|:---:|:---:|:---|
RN11 | Pedido       | Relação   | Um pedido tem cliente, canal (internet, telefone ou balcão), tipo (entrega ou retirada), data e hora, status e taxa de entrega.|
RN12 | Pedido       | Relação   | Pedido feito pelo site não tem atendente; por telefone ou balcão, registra-se o atendente.|
RN13 | Pedido       | Relação   | Cada item do pedido guarda o preço cobrado na venda: mudar o preço depois não altera pedidos antigos.|
RN14 | Pedido       | Validação | O total do pedido é a soma dos itens mais a taxa de entrega.|
RN15 | Pagamento    | Relação   | O pagamento registra a forma (dinheiro, crédito, débito ou PIX), o valor e a data.|
RN16 | Entrega      | Relação   | Cada pedido de entrega tem uma única entrega, com entregador e código de confirmação. A entrega só é concluída quando o cliente informa o código.|
RN17 | Pedido       | Validação | O pedido passa pelos status: aberto, pago, em rota, concluído ou cancelado.|

### Níveis de acesso
|REGRA|ENTIDADE|TIPO|DESCRICAO|
|:---:|:---:|:---:|:---|
RN18 | Usuario      | Validação | Há quatro perfis (TI, gerente, atendente e cliente do site), e cada um acessa apenas o que a sua função exige. O cliente do site só vê o catálogo.|