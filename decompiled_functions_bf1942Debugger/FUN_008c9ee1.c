/*
 * Program: BF1942_r.exe
 * Function: FUN_008c9ee1
 * Entry: 008c9ee1
 * Naming: address-based
 */


void FUN_008c9ee1(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  char local_10;
  float local_8;
  
  piVar2 = (int *)FUN_007f13a4(param_1);
  if (piVar2 != (int *)0x0) {
    if (piVar2 + 9 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)piVar2[9];
    }
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x18))();
    if (piVar6 == (int *)0x0) {
      fVar7 = (float10)0;
    }
    else {
      fVar7 = (float10)(**(code **)(*piVar6 + 0x24))();
    }
    local_8 = (float)fVar7;
    local_18 = 0;
    local_1c = param_1;
    FUN_008c96ee(&local_14,&local_1c);
    if (local_10 == '\0') {
      puVar3 = *(undefined4 **)(local_14 + 0x10);
      local_24 = *puVar3;
      uStack_20 = puVar3[1];
      local_1c = puVar3[2];
      local_18 = puVar3[3];
      piVar2 = (int *)FUN_007f13a4(param_1);
      if (piVar2 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar2 + 0x18))();
        puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x18))();
        uVar1 = *puVar4;
        puVar3[1] = *(undefined4 *)(iVar5 + 8);
        *puVar3 = uVar1;
        FUN_008c9ae3(param_1,&local_24,puVar3);
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_007fec36(0x10);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
      }
      puVar4 = (undefined4 *)FUN_008c88a4();
      uVar1 = *puVar3;
      puVar4[1] = puVar3[2];
      *(undefined1 *)(puVar4 + 3) = 0;
      *puVar4 = uVar1;
      puVar4[2] = local_8;
      FUN_008c9d16(param_1,puVar4);
      *(undefined4 **)(local_14 + 0x10) = puVar4;
    }
  }
  return;
}


