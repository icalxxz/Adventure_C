#include <stdio.h>

int main (int argc, char *argv[]) {

	float totalBelanja, diskon = 0, totalBayar;

	printf("masukan harga belanjaan anda : ");
	scanf("%f", &totalBelanja);

	if ( totalBelanja > 1000000)
	{
		diskon = 0.15 * totalBelanja;
	} else if ( totalBelanja >= 50000)
	{
		diskon = 0.05 * totalBelanja;
	} else {
		diskon = 0;
	}

	totalBayar = totalBelanja - diskon;

	printf("diskon : Rp %2.f\n", diskon);
	printf("total yang harus dibayar : %2.f\n", totalBayar);
	
	return 0;
}
