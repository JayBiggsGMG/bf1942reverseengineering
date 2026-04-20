/*
 * Program: BF1942_r.exe
 * Function: FUN_0050814e
 * Entry: 0050814e
 * Naming: address-based
 */


bool FUN_0050814e(int param_1)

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
  FUN_00603ab1(*(undefined1 *)(in_ECX + 3));
  if (*(char *)(in_ECX + 3) != '\0') {
    FUN_00603903(*(undefined4 *)((int)in_ECX + 0xd),0x20);
    FUN_00603903(*(undefined2 *)((int)in_ECX + 0x11),0x10);
  }
  FUN_00603903(*(undefined2 *)((int)in_ECX + 0x13),0x10);
  FUN_006035fe((int)in_ECX + 0x15,(uint)*(ushort *)((int)in_ECX + 0x13) << 3);
  bVar3 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar3) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar3;
}


