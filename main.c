/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

// Fungsi untuk Menjumlahkan

int tambah(int a, int b){
    return a + b; 
}
/*
    Program utama pada file ini
*/
int main()
{
    // program membuat sim, ditanya umur berapaa?
    // int umur;
    // printf("Masukkan umur anda : ");
    // scanf("%d", &umur);
    
    // // proses if-else
    // if(umur>=18){
    //     printf("anda bisa membuat sim karena umur anda %d", umur);
    // }else{
    //     printf("anda belum bisa membuat sim karena anda masih berumur %d", umur);
    // }
    
    // program indomaret
    // kasih nama 
    
    
    // char name[100];
    
    // printf("Masukkan nama anda : ");
    // scanf("%[^\n]", name); 
    // getchar();
    
    // printf("Halo kak %s selamat siang selamat berbelanja di indomaret", name);
    // // halo kak nama selamat berbelanja di indomaret
    
    // program menghitung luas persegi panjang
    int panjang;
    int tinggi;
    int luas;
    
    printf("Masukkan Panjang = "); 
    scanf("%d", &panjang);
    printf("Masukkan Tinggi = " );
    scanf("%d", &tinggi);
    
    luas = panjang * tinggi;
    
    printf("Total Luas Persegi Panjang adalah %d", luas);
    
    
    return 0;
}



