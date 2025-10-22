
  #include <stdio.h> 

int main() {
    double yatirim_getirisi, risksiz_faiz, standart_sapma, sharpe_orani;

    printf("--- Sharpe Orani Hesaplayici ---\n");
    
    printf("Lutfen yatirim getirisini yuzde olarak girin: ");
    scanf("%lf", &yatirim_getirisi);

    printf("Lutfen risksiz faiz oranini yuzde olarak girin: ");
    scanf("%lf", &risksiz_faiz);

    printf("Lutfen portfoyun standart sapmasini  yuzde olarak girin: ");
    scanf("%lf", &standart_sapma);

    if (standart_sapma == 0) {
        printf("\nHATA: Standart sapma  0 olamaz.\n");
        return 1; 
    }

    sharpe_orani = (yatirim_getirisi - risksiz_faiz) / standart_sapma;

    printf("\n--- Hesaplama Sonucu ---\n");
    printf("Hesaplanan Sharpe Orani: %.2lf\n", sharpe_orani);

    printf("Degerlendirme: ");
    if (sharpe_orani >= 3.0) {
        printf("Mukemmel\n");
    } else if (sharpe_orani >= 2.0) {
        printf("Cok Iyi\n");
    } else if (sharpe_orani >= 1.0) {
        printf("Iyi\n");
    } else if (sharpe_orani >= 0) { // 0 ile 1 arasindaki degerler
        printf("Kotu\n");
    } 

    return 0; 
}
