/*
 * Program: BF1942_r.exe
 * Function: FUN_008f84db
 * Entry: 008f84db
 * Naming: address-based
 */


int FUN_008f84db(undefined4 param_1,int param_2)

{
  char cVar1;
  float *pfVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    uVar3 = FUN_0090054b();
    *(undefined4 *)(in_ECX + 0x10) = uVar3;
    FUN_009006b7(**(undefined4 **)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 0xc) = **(undefined4 **)(in_ECX + 8);
  }
  else {
    pfVar2 = *(float **)(in_ECX + 8);
    if (*pfVar2 == *(float *)(in_ECX + 0xc)) {
      cVar1 = *(char *)(*(int *)(in_ECX + 0x10) + param_2);
      goto LAB_008f8544;
    }
    *(float *)(in_ECX + 0xc) = *pfVar2;
    FUN_009006b7(*pfVar2);
  }
  cVar1 = *(char *)(param_2 + *(int *)(in_ECX + 0x10));
LAB_008f8544:
  return (int)cVar1;
}


