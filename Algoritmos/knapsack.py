


# Objetivo: Combinar itens e encontrar a combinação ótima

class Bolsa:

    def __init__(self):
        self.capacidade = None

    def definir_capacidade(self, capacidade: int) -> None:
        '''
        Define a capacidade da bolsa
        '''
        self.capacidade = capacidade




nomes = ["Câmera Térmica", "Radar SAR", "Rádio SIP", "Sensor Gases", "Bateria Extra"]
valores = [50, 60, 40, 20, 55]
pesos = [200, 300, 150, 100, 250]
capacidade = 500
n = len(valores)


# Inicio Algoritmo
bolsa = Bolsa()

bolsa.definir_capacidade(capacidade)