/*
 * Program: BF1942_r.exe
 * Function: FUN_00502ddb
 * Entry: 00502ddb
 * Naming: address-based
 */


bool FUN_00502ddb(int param_1)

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
  FUN_00603903(*(undefined1 *)(in_ECX + 0x13),8);
  FUN_006035fe(in_ECX + 3,*(undefined1 *)(in_ECX + 0x13));
  FUN_00603903(*(undefined1 *)((int)in_ECX + 0x6d),8);
  FUN_006035fe((int)in_ECX + 0x4d,*(undefined1 *)((int)in_ECX + 0x6d));
  FUN_006039b3(*(undefined4 *)((int)in_ECX + 0x6e),0x20);
  bVar3 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar3) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar3;
}


