/*
 * Program: BF1942_r.exe
 * Function: FUN_0071150d
 * Entry: 0071150d
 * Naming: address-based
 */


void FUN_0071150d(float param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_10;
  float local_c;
  undefined4 uStack_8;
  
  if (param_1 != *(float *)(in_ECX + 0x68)) {
    local_10 = *(undefined4 *)(in_ECX + 0x58);
    *(float *)(in_ECX + 0x68) = param_1;
    uStack_8 = *(undefined4 *)(in_ECX + 0x60);
    local_c = *(float *)(in_ECX + 0x5c) * param_1;
    uVar1 = FUN_00736582(&local_10,0);
    FUN_00710668(uVar1);
  }
  return;
}


