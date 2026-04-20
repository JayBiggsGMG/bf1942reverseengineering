/*
 * Program: BF1942_r.exe
 * Function: FUN_00523440
 * Entry: 00523440
 * Naming: address-based
 */


bool FUN_00523440(int param_1)

{
  int in_ECX;
  bool bVar1;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    FUN_00603ab1(1);
    FUN_006039d4(*(undefined4 *)(in_ECX + 0x10),0,4);
    FUN_00603903(*(undefined4 *)(in_ECX + 0x14),0x20);
  }
  else {
    FUN_00603ab1(0);
  }
  FUN_00603903(*(byte *)(in_ECX + 0x98),8);
  FUN_006035fe(in_ECX + 0x18,(uint)*(byte *)(in_ECX + 0x98) << 3);
  bVar1 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar1) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar1;
}


