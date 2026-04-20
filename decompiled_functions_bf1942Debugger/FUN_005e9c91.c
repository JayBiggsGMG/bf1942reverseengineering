/*
 * Program: BF1942_r.exe
 * Function: FUN_005e9c91
 * Entry: 005e9c91
 * Naming: address-based
 */


void FUN_005e9c91(float *param_1,float *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 *puVar6;
  int in_ECX;
  float10 fVar7;
  undefined1 local_1c [12];
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 8) != 0) {
    *(undefined4 *)(in_ECX + 0x22c) = param_3;
    fVar2 = *param_2 * 0.5;
    fVar5 = param_2[1] * 0.5;
    local_c = param_1[1];
    fVar3 = param_2[2] * 0.5;
    local_8 = param_1[2] + fVar3;
    *(float *)(in_ECX + 0x10) = fVar2 + *param_1;
    *(float *)(in_ECX + 0x18) = local_8;
    *(float *)(in_ECX + 0x14) = local_c + fVar5;
    fVar7 = (float10)thunk_FUN_004273e3(fVar2 * fVar2 + fVar5 * fVar5 + fVar3 * fVar3);
    *(float *)(in_ECX + 0x4c) = (float)fVar7;
    if ((float10)0.001 <= fVar7) {
      fVar2 = param_1[1];
      fVar3 = param_1[2];
      *(float *)(in_ECX + 0x1c) = *param_1;
      *(float *)(in_ECX + 0x20) = fVar2;
      *(float *)(in_ECX + 0x24) = fVar3;
      fVar2 = param_2[1];
      fVar3 = param_2[2];
      *(float *)(in_ECX + 0x28) = *(float *)(in_ECX + 0x1c) + *param_2;
      *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x24) + fVar3;
      *(float *)(in_ECX + 0x2c) = *(float *)(in_ECX + 0x20) + fVar2;
      *(float *)(in_ECX + 0x34) = *param_2;
      *(float *)(in_ECX + 0x38) = param_2[1];
      *(float *)(in_ECX + 0x3c) = param_2[2];
      local_c = *(float *)(in_ECX + 0x38);
      local_10 = *(float *)(in_ECX + 0x34);
      local_8 = *(float *)(in_ECX + 0x3c);
      fVar7 = (float10)thunk_FUN_00428c37();
      puVar6 = (undefined4 *)thunk_FUN_004919c3(local_1c,(float)fVar7);
      uVar1 = puVar6[2];
      uVar4 = *puVar6;
      *(undefined4 *)(in_ECX + 0x44) = puVar6[1];
      *(undefined4 *)(in_ECX + 0x40) = uVar4;
      *(undefined4 *)(in_ECX + 0x48) = uVar1;
      FUN_005e9b0a(*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


