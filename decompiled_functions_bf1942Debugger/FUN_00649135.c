/*
 * Program: BF1942_r.exe
 * Function: FUN_00649135
 * Entry: 00649135
 * Naming: address-based
 */


void FUN_00649135(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 0x11;
    puVar3 = in_ECX;
    puVar4 = param_1;
    for (iVar2 = 0x11; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}


