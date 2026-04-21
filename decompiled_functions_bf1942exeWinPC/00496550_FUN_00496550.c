// Function: FUN_00496550
// Address: 00496550


undefined4 FUN_00496550(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puStack_24;
  undefined1 auStack_10 [16];
  
  puStack_24 = (undefined1 *)0x2;
  FUN_00582700(&param_2);
  iVar3 = param_3;
  puStack_24 = (undefined1 *)0x10;
  FUN_005829c0(*(undefined2 *)(param_3 + 8));
  if (param_2 == 1) {
    puStack_24 = param_4;
    FUN_00582ab0();
    puStack_24 = auStack_10;
    FUN_005825a0();
    puStack_24 = (undefined1 *)0xb;
    FUN_00582930();
    puStack_24 = (undefined1 *)0x4965ae;
    iVar2 = FUN_00582900();
    puStack_24 = (undefined1 *)0x1;
    cVar1 = (**(code **)(*DAT_009a9390 + 0x2c))
                      (param_1,*(undefined4 *)(iVar3 + 0x40),iVar3 + 0xc,DAT_008ff070);
    if (cVar1 == '\0') {
      return 0;
    }
    iVar3 = FUN_00582900();
    FUN_00582d90(&puStack_24);
    FUN_005829c0(iVar3 - iVar2,0xb);
    FUN_00582cc0();
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    return 0;
  }
  return 1;
}


