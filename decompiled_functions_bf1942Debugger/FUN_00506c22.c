/*
 * Program: BF1942_r.exe
 * Function: FUN_00506c22
 * Entry: 00506c22
 * Naming: address-based
 */


bool FUN_00506c22(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int in_ECX;
  bool bVar3;
  
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0xc) = uVar1;
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0xd) = uVar1;
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0xe) = uVar1;
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0xf) = uVar1;
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0x10) = uVar1;
  FUN_006034c9(in_ECX + 0x11,0x20);
  uVar2 = FUN_006039b3(0,4);
  *(undefined4 *)(in_ECX + 0x15) = uVar2;
  uVar2 = FUN_006039b3(0,3);
  *(undefined4 *)(in_ECX + 0x19) = uVar2;
  bVar3 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar3) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar3;
}


