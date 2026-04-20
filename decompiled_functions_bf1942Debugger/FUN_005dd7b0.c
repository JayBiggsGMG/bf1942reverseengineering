/*
 * Program: BF1942_r.exe
 * Function: FUN_005dd7b0
 * Entry: 005dd7b0
 * Naming: address-based
 */


void FUN_005dd7b0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_a0 [16];
  undefined4 local_60 [4];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_30;
  float local_2c;
  undefined4 uStack_28;
  undefined4 local_20;
  float local_1c;
  undefined4 uStack_18;
  int *local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((int *)in_ECX[0x19] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x19] + 0x34))(4);
  }
  if (in_ECX[0x14] == 0) {
    if ((in_ECX[0xfe] != 0) && (piVar1 = *(int **)(in_ECX[0xfe] + 0x5c), piVar1 != (int *)0x0)) {
      local_14 = (int *)(**(code **)(*piVar1 + 0x1c))();
      puVar2 = (undefined4 *)(**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
      iVar3 = *in_ECX;
      puVar5 = local_a0;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar3 = (**(code **)(iVar3 + 0x3c))();
      local_10 = *(float *)(iVar3 + 0x30);
      local_c = *(float *)(iVar3 + 0x34);
      local_8 = *(float *)(iVar3 + 0x38);
      FUN_005b9588();
      local_1c = 0.0;
      iVar3 = (**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
      local_10 = local_10 - *(float *)(iVar3 + 0x30);
      local_c = local_c - *(float *)(iVar3 + 0x34);
      local_8 = local_8 - *(float *)(iVar3 + 0x38);
      thunk_FUN_0046e40e(&local_10,&local_20);
      if ((float)local_14[4] - 0.8 < local_1c) {
        puVar2 = (undefined4 *)(**(code **)(*in_ECX + 0x3c))();
        iVar3 = in_ECX[0xfe];
        puVar5 = local_60;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar5 = puVar5 + 1;
        }
        local_2c = local_2c + 2.0;
        local_20 = local_30;
        uStack_18 = uStack_28;
        local_1c = local_2c;
        puVar2 = (undefined4 *)FUN_005dd595(in_ECX + 0xff,iVar3);
        local_30 = *puVar2;
        local_2c = (float)puVar2[1];
        uStack_28 = puVar2[2];
        iVar3 = (**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
        local_40 = *(undefined4 *)(iVar3 + 0x20);
        uStack_3c = *(undefined4 *)(iVar3 + 0x24);
        uStack_38 = *(undefined4 *)(iVar3 + 0x28);
        iVar3 = (**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
        local_50 = *(undefined4 *)(iVar3 + 0x10);
        uStack_4c = *(undefined4 *)(iVar3 + 0x14);
        uStack_48 = *(undefined4 *)(iVar3 + 0x18);
        puVar2 = (undefined4 *)(**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
        local_60[0] = *puVar2;
        local_60[1] = puVar2[1];
        local_60[2] = puVar2[2];
        iVar3 = (**(code **)(*in_ECX + 0x3c))();
        thunk_FUN_0046e299(iVar3 + 0x20);
        (**(code **)(*in_ECX + 0x40))(local_60);
      }
    }
    iVar3 = FUN_0057b6bd();
    local_14 = *(int **)(iVar3 + 0x60);
    if (local_14 != (int *)0x0) {
      local_c = -100.0;
      local_10 = 0.0;
      local_8 = 0.0;
      puVar2 = (undefined4 *)thunk_FUN_0047ec56();
      local_20 = *puVar2;
      local_1c = (float)puVar2[1];
      uStack_18 = puVar2[2];
      (**(code **)(*local_14 + 0x6c))(&local_20,&local_10);
    }
    iVar3 = 0x3f800000;
  }
  else {
    iVar3 = 0;
  }
  in_ECX[0x16d] = iVar3;
  FUN_0056b7fb();
  in_ECX[0xfe] = 0;
  in_ECX[0xfd] = 0;
  in_ECX[0xff] = -0x3a6cc800;
  return;
}


