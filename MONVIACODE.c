#include  <stdio.h>

int main(){
	int pemasukan, budget, sisaBudget;
    int nominal, kategori, lagi;
    int primer = 0, sekunder = 0, tersier = 0;
    int totalPengeluaran = 0;
    int batasWarning;

    // OPENING
    printf("\n");
	
	printf("====MONVIA: Si Pengelola Keuangan===\n");
	printf("========================================\n");
    printf("              MONEY MATE                \n");
    printf("========================================\n");
    printf("          YOUR MONEY, YOUR RULES!       \n");
    printf("----------------------------------------\n");
    printf("       Manage your money wisely.        \n");
    printf("----------------------------------------\n");
    printf("\n");
    printf(" Welcome to your monthly financial\n");
    printf(" journey!\n");
    printf("\n");
    printf(" Uangmu punya tujuan. Yuk, atur\n");
    printf(" pengeluaranmu dengan lebih bijak.\n");
    printf("\n");

	printf("========================================\n");
    printf("       MONTHLY FINANCIAL CHECK-IN       \n");
    printf("========================================\n\n");

	printf("Tentukan bugdet bulan ini (Rp) : "); 
	scanf("%d", &budget);

	printf("Total  pemasukan bulan ini (Rp): ");
	scanf("%d", &budget);

	while (budget > pemasukan || budget <=0){
		printf("Maaf, Tidak valid!\n");
		printf("Budget harus lebih dari 0 dan tidk boleh melebihi pemasukkan.\n");
		printf("Masukkan kembali budget Anda(Rp): ");
		scanf("%d", &budget);
	}
	sisaBudget = budget;
	batasWarning=budget * 80/100;

	printf("\nBudget berhasil ditentukan!\n");
	printf("Batas warning: Rp%d(80%%dari budget)\n", batasWarning);
	printf("Saatnya mengatur pengeluaranmu.\n");

}
