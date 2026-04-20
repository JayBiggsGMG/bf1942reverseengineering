/*
 * Program: BF1942_r.exe
 * Function: FUN_006bc6ee
 * Entry: 006bc6ee
 * Naming: address-based
 */


void FUN_006bc6ee(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_006bb37e();
  cVar1 = FUN_006bbb57(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_006bc31a(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


