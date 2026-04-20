/*
 * Program: BF1942_r.exe
 * Function: FUN_008bf615
 * Entry: 008bf615
 * Naming: address-based
 */


undefined4 FUN_008bf615(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  int in_ECX;
  undefined1 local_3c [12];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int *local_c;
  int local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar1 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIBotActionPlan\\BAPConObjectInFront.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 0x1c;
  local_8 = in_ECX;
  local_c = (int *)FUN_007f13a4(*(undefined4 *)(in_ECX + 8));
  if (local_c == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0xcc))();
    piVar3 = (int *)FUN_007f13a4(uVar2);
    if (piVar3 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      iVar1 = (**(code **)(*piVar3 + 0x24))();
      local_1c = *(float *)(local_8 + 0xc);
      local_18 = *(float *)(iVar1 + 0x20);
      local_14 = *(float *)(iVar1 + 0x24);
      local_10 = *(float *)(iVar1 + 0x28);
      local_24 = local_18 * local_1c;
      local_20 = local_14 * local_1c;
      local_1c = local_10 * local_1c;
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x18))();
      local_30 = local_24 + *pfVar4;
      local_2c = local_20 + pfVar4[1];
      local_28 = local_1c + pfVar4[2];
      local_24 = local_30;
      local_20 = local_2c;
      local_1c = local_28;
      uVar2 = (**(code **)(*local_c + 0x18))();
      pfVar4 = (float *)thunk_FUN_0046e4f4(local_3c,uVar2);
      if (*pfVar4 * local_18 + pfVar4[2] * local_10 + pfVar4[1] * local_14 <= 0.0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


