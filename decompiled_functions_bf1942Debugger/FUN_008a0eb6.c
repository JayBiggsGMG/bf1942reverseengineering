/*
 * Program: BF1942_r.exe
 * Function: FUN_008a0eb6
 * Entry: 008a0eb6
 * Naming: address-based
 */


void FUN_008a0eb6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *in_ECX;
  float fVar4;
  float10 fVar5;
  int local_28 [3];
  undefined4 local_1c;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar5 = (float10)thunk_FUN_004273cc(*in_ECX);
  local_8 = (float)fVar5;
  iVar3 = FUN_00921ea8();
  fVar1 = (float)(iVar3 * 2 + 1);
  fVar4 = fVar1;
  if ((int)fVar1 < 1) {
    fVar4 = 1.4013e-45;
  }
  FUN_008a0e94(fVar4,fVar4);
  if ((int)fVar1 < 2) {
    FUN_0081da87(0);
  }
  else {
    fVar4 = 0.0;
    local_c = (float)((int)fVar1 / 2) + 0.5;
    if (fVar1 != 0.0) {
      local_14 = local_8 * local_8;
      do {
        local_8 = 0.0;
        fVar2 = (float)(int)fVar4;
        if ((int)fVar4 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        local_10 = (fVar2 + 0.5) - local_c;
        local_10 = local_10 * local_10;
        do {
          fVar2 = (float)(int)local_8;
          if ((int)local_8 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          fVar2 = (fVar2 + 0.5) - local_c;
          fVar2 = fVar2 * fVar2 + local_10;
          if (fVar2 < local_14 != (fVar2 == local_14)) {
            FUN_0081da87((int)fVar4 * local_28[0] + (int)local_8);
          }
          local_8 = (float)((int)local_8 + 1);
        } while ((uint)local_8 < (uint)fVar1);
        fVar4 = (float)((int)fVar4 + 1);
      } while ((uint)fVar4 < (uint)fVar1);
    }
  }
  FUN_008cbab5(param_1);
  FUN_008d111b(param_2,param_3,local_28,in_ECX + 0x48,in_ECX + 0x46,2,param_4,param_5,
               *(undefined1 *)(in_ECX + 1));
  FUN_008cbae8(param_1);
  FUN_008cbb4e(param_1);
  thunk_FUN_00494f9e(local_1c);
  return;
}


