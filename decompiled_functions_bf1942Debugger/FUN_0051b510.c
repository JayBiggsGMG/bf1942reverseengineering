/*
 * Program: BF1942_r.exe
 * Function: FUN_0051b510
 * Entry: 0051b510
 * Naming: address-based
 */


void FUN_0051b510(uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  if (0xfffffffU - *(int *)(in_ECX + 8) < param_1) {
    FUN_00519f54();
  }
  uVar6 = *(uint *)(in_ECX + 8);
  uVar5 = uVar6 >> 1;
  if (uVar5 < 8) {
    uVar5 = 8;
  }
  if ((param_1 < uVar5) && (uVar6 <= 0xfffffff - uVar5)) {
    param_1 = uVar5;
  }
  uVar5 = *(uint *)(in_ECX + 0xc) >> 1;
  puVar2 = (undefined4 *)thunk_FUN_00494e6c((uVar6 + param_1) * 4);
  uVar3 = FUN_0051b072(puVar2 + uVar5,in_ECX,param_1);
  if (param_1 < uVar5) {
    FUN_0051b072(uVar3,in_ECX,param_1);
    puVar4 = (undefined4 *)FUN_0051b072(puVar2,in_ECX,param_1);
    for (uVar6 = param_1; uVar6 != 0; uVar6 = uVar6 - 1) {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
      }
      puVar4 = puVar4 + 1;
    }
  }
  else {
    iVar7 = param_1 - uVar5;
    puVar4 = (undefined4 *)FUN_0051b072(uVar3,in_ECX,param_1);
    for (; puVar1 = puVar2, iVar7 != 0; iVar7 = iVar7 + -1) {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
      }
      puVar4 = puVar4 + 1;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      puVar1 = puVar1 + 1;
    }
  }
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 **)(in_ECX + 4) = puVar2;
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  return;
}


