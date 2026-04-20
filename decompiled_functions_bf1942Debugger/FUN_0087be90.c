/*
 * Program: BF1942_r.exe
 * Function: FUN_0087be90
 * Entry: 0087be90
 * Naming: address-based
 */


void FUN_0087be90(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0x30;
  puVar1 = param_2;
  do {
    *(undefined4 *)((param_1 - (int)param_2) + (int)puVar1) = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
  param_2[0x2f] = 0x3f800000;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  param_2[0xd] = 0x3f800000;
  return;
}


