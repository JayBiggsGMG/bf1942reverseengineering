/*
 * Program: BF1942_r.exe
 * Function: FUN_005037dd
 * Entry: 005037dd
 * Naming: address-based
 */


bool FUN_005037dd(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  bool bVar3;
  
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
  } while ((1 << ((byte)iVar2 & 0x1f)) - 1U < 0x40);
  uVar1 = (**(code **)*in_ECX)(iVar2);
  FUN_00603903(uVar1,iVar2);
  FUN_00603903(*(undefined1 *)(in_ECX + 3),3);
  FUN_00603903(*(undefined1 *)((int)in_ECX + 0xd),4);
  FUN_00603ab1(*(undefined1 *)((int)in_ECX + 0xe));
  FUN_00603903(*(undefined1 *)((int)in_ECX + 0x2f),8);
  FUN_00603903(*(undefined2 *)(in_ECX + 0xc),0x10);
  FUN_00603903(*(undefined2 *)((int)in_ECX + 0x32),0x10);
  FUN_00603903(*(undefined2 *)(in_ECX + 0xd),0x10);
  FUN_00603903(*(undefined2 *)((int)in_ECX + 0x36),0x10);
  FUN_00603ab1(*(undefined1 *)(in_ECX + 0xe));
  FUN_006035fe((int)in_ECX + 0xf,0x100);
  bVar3 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar3) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar3;
}


