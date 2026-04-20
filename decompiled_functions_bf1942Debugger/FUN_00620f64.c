/*
 * Program: BF1942_r.exe
 * Function: FUN_00620f64
 * Entry: 00620f64
 * Naming: address-based
 */


void FUN_00620f64(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_0061bc21();
  cVar1 = FUN_0061d077(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_00620c73(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


