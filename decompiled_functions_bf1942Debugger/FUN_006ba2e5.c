/*
 * Program: BF1942_r.exe
 * Function: FUN_006ba2e5
 * Entry: 006ba2e5
 * Naming: address-based
 */


void FUN_006ba2e5(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_8;
  
  local_8 = 6;
  iVar3 = in_ECX;
  do {
    FUN_006ba26e(iVar3,param_1);
    iVar3 = iVar3 + 0x10;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  puVar4 = param_1;
  puVar5 = (undefined4 *)(in_ECX + 0xcc);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = param_1[0xe];
  uVar2 = param_1[0xc];
  *(undefined4 *)(in_ECX + 0xc4) = param_1[0xd];
  *(undefined4 *)(in_ECX + 0xc0) = uVar2;
  *(undefined4 *)(in_ECX + 200) = uVar1;
  return;
}


