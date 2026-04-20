/*
 * Program: BF1942_r.exe
 * Function: FUN_00824cd5
 * Entry: 00824cd5
 * Naming: address-based
 */


void FUN_00824cd5(int *param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 != (int *)0x0) {
    cVar1 = FUN_007fafc6();
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*param_1 + 0x94))(3);
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(in_ECX + 4);
    }
  }
  return;
}


