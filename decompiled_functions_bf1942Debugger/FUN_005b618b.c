/*
 * Program: BF1942_r.exe
 * Function: FUN_005b618b
 * Entry: 005b618b
 * Naming: address-based
 */


void FUN_005b618b(float param_1,float param_2)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_1c [12];
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = param_1 * *(float *)(in_ECX + 0x68) * param_1 * param_2 * 3.14;
  local_10 = local_8 * *(float *)(in_ECX + 0x1c);
  local_c = local_8 * *(float *)(in_ECX + 0x20);
  local_8 = local_8 * *(float *)(in_ECX + 0x24);
  uVar1 = thunk_FUN_004919c3(local_1c,*(undefined4 *)(in_ECX + 0x6c));
  FUN_004dbea3(uVar1);
  return;
}


