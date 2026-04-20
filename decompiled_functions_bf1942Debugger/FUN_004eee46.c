/*
 * Program: BF1942_r.exe
 * Function: FUN_004eee46
 * Entry: 004eee46
 * Naming: address-based
 */


undefined4 FUN_004eee46(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14 [16];
  
  FUN_006035fe(&param_2,2);
  iVar3 = param_3;
  FUN_00603903(*(undefined2 *)(param_3 + 8),0x10);
  if (param_2 == 1) {
    FUN_00603ab1(param_4);
    FUN_0060347b(local_14);
    FUN_0060386e(0xb);
    iVar2 = FUN_00603842();
    cVar1 = (**(code **)(*DAT_00c54380 + 0x2c))
                      (param_1,*(undefined4 *)(iVar3 + 0x40),iVar3 + 0xc,2,1);
    if (cVar1 == '\0') {
      return 0;
    }
    iVar3 = FUN_00603842();
    FUN_00603e0b(local_14);
    FUN_00603903(iVar3 - iVar2,0xb);
    FUN_00603d70();
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    return 0;
  }
  return 1;
}


