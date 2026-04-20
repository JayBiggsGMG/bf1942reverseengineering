/*
 * Program: BF1942_r.exe
 * Function: FUN_008f83ab
 * Entry: 008f83ab
 * Naming: address-based
 */


int FUN_008f83ab(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    uVar2 = FUN_0090054b();
    *(undefined4 *)(in_ECX + 0x10) = uVar2;
    FUN_009006b7(*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 8);
  }
  else {
    if (*(float *)(in_ECX + 8) == *(float *)(in_ECX + 0xc)) {
      cVar1 = *(char *)(*(int *)(in_ECX + 0x10) + param_2);
      goto LAB_008f8410;
    }
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 8);
    FUN_009006b7(*(undefined4 *)(in_ECX + 8));
  }
  cVar1 = *(char *)(param_2 + *(int *)(in_ECX + 0x10));
LAB_008f8410:
  return (int)cVar1;
}


