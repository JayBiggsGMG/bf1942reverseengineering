/*
 * Program: BF1942_r.exe
 * Function: FUN_005cda3e
 * Entry: 005cda3e
 * Naming: address-based
 */


float10 FUN_005cda3e(void)

{
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  
  *(undefined4 *)(in_ECX + 0x11c) = 0;
  thunk_FUN_00481e97(*(int *)(in_ECX + 0x4c) + 0x208);
  local_8 = 0.0;
  for (; local_14 != local_10; local_14 = local_14 + 0x1c) {
    piVar1 = (int *)FUN_005cd86f(local_14);
    if (piVar1 != (int *)0x0) {
      fVar2 = (float10)(**(code **)(*piVar1 + 0xf0))();
      *(float *)(in_ECX + 0x11c) = (float)(fVar2 + (float10)*(float *)(in_ECX + 0x11c));
      local_8 = local_8 + 1.0;
    }
  }
  if (local_8 == 0.0) {
    local_8 = 0.0;
  }
  else {
    local_8 = *(float *)(in_ECX + 0x11c) / local_8;
  }
  thunk_FUN_0042d3e9();
  return (float10)local_8;
}


