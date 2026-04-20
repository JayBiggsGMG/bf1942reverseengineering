/*
 * Program: BF1942_r.exe
 * Function: FUN_00713ae2
 * Entry: 00713ae2
 * Naming: address-based
 */


void FUN_00713ae2(int param_1)

{
  bool bVar1;
  int in_ECX;
  uint uVar2;
  float10 fVar3;
  float local_20 [3];
  uint local_14;
  int local_10;
  float local_c;
  uint local_8;
  
  *(undefined1 *)(param_1 + 0x4c) = 0;
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x50) = 1;
  bVar1 = true;
  local_10 = in_ECX;
  do {
    local_c = (float)(int)local_8;
    if ((int)local_8 < 0) {
      local_c = local_c + 4.2949673e+09;
    }
    local_c = local_c * 16.0;
    uVar2 = 0;
    do {
      local_20[0] = (float)(int)uVar2;
      if ((int)uVar2 < 0) {
        local_20[0] = local_20[0] + 4.2949673e+09;
      }
      local_20[0] = local_20[0] * 16.0;
      local_20[2] = local_c;
      local_20[1] = 0.0;
      local_14 = uVar2;
      FUN_005c7a28(local_20);
      fVar3 = (float10)(**(code **)(*DAT_00c54448 + 0x44))(local_20[0],local_20[2]);
      if (fVar3 <= (float10)*(float *)(local_10 + 0x1c)) {
        bVar1 = false;
      }
      else {
        *(undefined4 *)(param_1 + 0x50) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x11);
    local_8 = local_8 + 1;
  } while (local_8 < 0x11);
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x4c) = 1;
  }
  return;
}


