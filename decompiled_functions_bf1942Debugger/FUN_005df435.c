/*
 * Program: BF1942_r.exe
 * Function: FUN_005df435
 * Entry: 005df435
 * Naming: address-based
 */


void FUN_005df435(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x168) != -1.0) {
    FUN_005de6c8();
  }
  FUN_005df3e5();
  *(undefined4 *)(in_ECX + 0x164) = 3;
  (**(code **)(*(int *)(in_ECX + 0x15c) + 0x10))(3,0,0);
  *(undefined4 *)(in_ECX + 0x270) = 3;
  thunk_FUN_004299dc();
  *(undefined4 *)(in_ECX + 0x1e4) = 0;
  *(undefined4 *)(in_ECX + 0x1e8) = 0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  *(undefined4 *)(in_ECX + 0x224) = 0;
  *(undefined4 *)(in_ECX + 0x228) = 0;
  *(undefined4 *)(in_ECX + 0x22c) = 0xbf800000;
  uVar1 = thunk_FUN_0041d2fd();
  thunk_FUN_004a1f85(uVar1);
  FUN_005de857();
  return;
}


