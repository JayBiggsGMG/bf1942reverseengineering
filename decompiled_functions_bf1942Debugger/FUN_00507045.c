/*
 * Program: BF1942_r.exe
 * Function: FUN_00507045
 * Entry: 00507045
 * Naming: address-based
 */


bool FUN_00507045(int param_1)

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
  FUN_00603903(*(undefined1 *)((int)in_ECX + 0xd),8);
  FUN_00603903(*(undefined1 *)((int)in_ECX + 0xe),8);
  FUN_00603903(*(undefined1 *)((int)in_ECX + 0xf),8);
  FUN_006035fe(in_ECX + 4,(uint)*(byte *)((int)in_ECX + 0xd) << 3);
  FUN_006035fe(in_ECX + 0x14,(uint)*(byte *)((int)in_ECX + 0xe) << 3);
  bVar3 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar3) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar3;
}


