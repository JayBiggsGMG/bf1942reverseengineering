/*
 * Program: BF1942_r.exe
 * Function: FUN_008ca0eb
 * Entry: 008ca0eb
 * Naming: address-based
 */


void FUN_008ca0eb(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  int *piVar6;
  float10 fVar7;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int local_10;
  float local_8;
  
  local_10 = in_ECX + 0x28;
  FUN_008c9285(&local_8,&param_1);
  if (local_8 == *(float *)(in_ECX + 0x2c)) {
    piVar2 = (int *)FUN_007f13a4(param_1);
    if (piVar2 != (int *)0x0) {
      if (piVar2 + 9 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)piVar2[9];
      }
      puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x18))();
      if (piVar6 == (int *)0x0) {
        fVar7 = (float10)0;
      }
      else {
        fVar7 = (float10)(**(code **)(*piVar6 + 0x24))();
      }
      local_8 = (float)fVar7;
      puVar4 = (undefined4 *)FUN_007fec36(0x10);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
      }
      puVar4 = (undefined4 *)FUN_008c88a4();
      uVar1 = *puVar5;
      puVar4[1] = puVar5[2];
      *(undefined1 *)(puVar4 + 3) = 0;
      *puVar4 = uVar1;
      puVar4[2] = local_8;
      FUN_008c9d16(param_1,puVar4);
      puVar5 = (undefined4 *)FUN_008c9dd1(&param_1);
      *puVar5 = puVar4;
    }
  }
  else {
    puVar5 = *(undefined4 **)((int)local_8 + 0x10);
    local_20 = *puVar5;
    uStack_1c = puVar5[1];
    uStack_18 = puVar5[2];
    uStack_14 = puVar5[3];
    piVar2 = (int *)FUN_007f13a4(param_1);
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0x18))();
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x18))();
      uVar1 = *puVar4;
      puVar5[1] = *(undefined4 *)(iVar3 + 8);
      *puVar5 = uVar1;
      FUN_008c9ae3(param_1,&local_20,puVar5);
    }
  }
  return;
}


