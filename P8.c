#include <stdio.h>

int main() {
    int h_inicio, m_inicio, h_fim, m_fim;
    int inicio_total, fim_total, duracao;
    int minutos_dia = 60 * 24;

    printf("Digite a hora de inicio: ");
    scanf("%d", &h_inicio);

    printf("Digite o minuto de inicio: ");
    scanf("%d", &m_inicio);

    printf("Digite a hora do fim: ");
    scanf("%d", &h_fim);

    printf("Digite o minuto do fim: ");
    scanf("%d", &m_fim);

    inicio_total = (h_inicio * 60) + m_inicio;
    fim_total = (h_fim * 60) + m_fim;
    duracao = fim_total - inicio_total;

    if (duracao <= 0) {
        duracao = duracao + minutos_dia;
    }

    printf("\nRESULTADO:\n");
    printf("O JOGO DUROU %d HORA(S) E %d MINUTO(S)\n", duracao / 60, duracao % 60);

    return 0;
}