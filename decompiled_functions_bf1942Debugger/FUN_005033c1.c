/*
 * Program: BF1942_r.exe
 * Function: FUN_005033c1
 * Entry: 005033c1
 * Naming: address-based
 */


bool FUN_005033c1(int param_1)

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
  FUN_006039d4(in_ECX[3],0,10);
  FUN_00603903(*(undefined1 *)(in_ECX + 4),8);
  if ((in_ECX[3] == 3) || (in_ECX[3] == 6)) {
    FUN_00603903(*(undefined1 *)((int)in_ECX + 0x11),8);
    FUN_00603903(*(undefined4 *)((int)in_ECX + 0x12),0x20);
    FUN_00603903(*(undefined4 *)((int)in_ECX + 0x16),8);
  }
  bVar3 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar3) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar3;
}


