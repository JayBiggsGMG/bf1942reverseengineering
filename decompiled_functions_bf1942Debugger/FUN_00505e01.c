/*
 * Program: BF1942_r.exe
 * Function: FUN_00505e01
 * Entry: 00505e01
 * Naming: address-based
 */


bool FUN_00505e01(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  iVar1 = param_1;
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
  } while ((1 << ((byte)iVar3 & 0x1f)) - 1U < 0x40);
  uVar2 = (**(code **)*in_ECX)(iVar3);
  FUN_00603903(uVar2,iVar3);
  FUN_00603903(*(undefined1 *)(in_ECX + 3),8);
  FUN_00603903(*(undefined1 *)((int)in_ECX + 0xd),8);
  puVar4 = (undefined2 *)((int)in_ECX + 0x36);
  puVar5 = (undefined4 *)((int)in_ECX + 0xe);
  param_1 = 10;
  do {
    FUN_00603903(*puVar5,0x20);
    FUN_00603903(*puVar4,0x10);
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  bVar6 = *(char *)(iVar1 + 0x20) == '\0';
  if (!bVar6) {
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined1 *)(iVar1 + 0x20) = 0;
  }
  return bVar6;
}


