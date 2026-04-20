/*
 * Program: BF1942_r.exe
 * Function: FUN_0063fb25
 * Entry: 0063fb25
 * Naming: address-based
 */


void FUN_0063fb25(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_0063e4f4();
  cVar1 = FUN_0063f2c9(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_0063f7f2(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


