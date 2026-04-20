/*
 * Program: BF1942_r.exe
 * Function: FUN_004d4c4b
 * Entry: 004d4c4b
 * Naming: address-based
 */


undefined4 FUN_004d4c4b(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_1c [6];
  
  uVar1 = *(undefined4 *)(in_ECX + 4);
  puVar3 = param_1;
  puVar4 = local_1c;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_004d4a73(uVar1,local_1c);
  uVar1 = param_1[5];
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


