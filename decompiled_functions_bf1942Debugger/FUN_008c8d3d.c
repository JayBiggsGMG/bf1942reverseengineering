/*
 * Program: BF1942_r.exe
 * Function: FUN_008c8d3d
 * Entry: 008c8d3d
 * Naming: address-based
 */


void FUN_008c8d3d(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(in_ECX + 0x24) + param_2 * 0xc;
  puVar2 = *(undefined4 **)(iVar1 + 4);
  puVar3 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar2;
  }
  for (; (puVar3 != *(undefined4 **)(iVar1 + 4) && (puVar3[2] != param_3));
      puVar3 = (undefined4 *)*puVar3) {
  }
  *param_1 = puVar3;
  return;
}


