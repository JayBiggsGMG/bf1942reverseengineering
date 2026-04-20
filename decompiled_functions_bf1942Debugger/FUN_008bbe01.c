/*
 * Program: BF1942_r.exe
 * Function: FUN_008bbe01
 * Entry: 008bbe01
 * Naming: address-based
 */


void FUN_008bbe01(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  float10 fVar5;
  int local_8;
  
  if (in_ECX[1] != 0) {
    thunk_FUN_00494f9e(in_ECX[1]);
  }
  iVar3 = FUN_00921ea8();
  in_ECX[2] = iVar3;
  uVar4 = thunk_FUN_00494ed3(iVar3 * 4 + 4);
  fVar1 = (float)in_ECX[4];
  fVar2 = (float)in_ECX[3];
  in_ECX[1] = uVar4;
  iVar3 = in_ECX[2];
  local_8 = 0;
  if (-1 < iVar3) {
    do {
      fVar5 = (float10)(*(code *)*in_ECX)((float)local_8 * ((fVar1 - fVar2) / (float)iVar3) +
                                          (float)in_ECX[3]);
      *(float *)(in_ECX[1] + local_8 * 4) = (float)fVar5;
      local_8 = local_8 + 1;
    } while (local_8 <= (int)in_ECX[2]);
  }
  fVar5 = (float10)(*(code *)*in_ECX)(in_ECX[3]);
  *(float *)in_ECX[1] = (float)fVar5;
  fVar5 = (float10)(*(code *)*in_ECX)(in_ECX[4]);
  *(float *)(in_ECX[1] + in_ECX[2] * 4) = (float)fVar5;
  return;
}


