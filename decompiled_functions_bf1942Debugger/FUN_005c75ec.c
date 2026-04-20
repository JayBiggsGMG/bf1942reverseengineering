/*
 * Program: BF1942_r.exe
 * Function: FUN_005c75ec
 * Entry: 005c75ec
 * Naming: address-based
 */


void FUN_005c75ec(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_005c6acf();
  if (iVar2 != 0) {
    iVar2 = FUN_005c6acf();
    puVar1 = (undefined4 *)(iVar2 * 0x20 + -0xc + *(int *)(in_ECX + 0x234));
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
  }
  return;
}


