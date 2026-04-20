/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00479e78
 * Entry: 0040a349
 * Naming: address-based
 */


void thunk_FUN_00479e78(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  cVar1 = thunk_FUN_00471900();
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*DAT_00c06104 + 0x24))(**(undefined4 **)(in_ECX + 0x228));
    thunk_FUN_004b20e1(*(undefined4 *)(in_ECX + 0x184),param_1,param_2,uVar2);
  }
  if (*(char *)(in_ECX + 0x3ec) != '\0') {
    cVar1 = thunk_FUN_00471900();
    if (cVar1 == '\0') {
      iVar3 = (**(code **)(*DAT_00c06104 + 0x24))(**(undefined4 **)(in_ECX + 0x228));
      if (iVar3 != 0) {
        (**(code **)(*DAT_00d34950 + 0x10))(iVar3);
        (**(code **)(*DAT_00d34950 + 0x18))
                  (*(undefined4 *)(in_ECX + 0x184),param_1,param_2,*(undefined4 *)(iVar3 + 0x94));
        (**(code **)(*DAT_00d34950 + 0x1c))(*(undefined4 *)(in_ECX + 0x184));
      }
    }
  }
  if (*(char *)(in_ECX + 0x3ed) != '\0') {
    cVar1 = thunk_FUN_00471900();
    if (cVar1 == '\0') {
      iVar3 = (**(code **)(*DAT_00c06104 + 0x24))(**(undefined4 **)(in_ECX + 0x228));
      if (iVar3 != 0) {
        (**(code **)(*DAT_00d34920 + 0x10))(iVar3);
        (**(code **)(*DAT_00d34920 + 0x18))
                  (*(undefined4 *)(in_ECX + 0x184),param_1,param_2,*(undefined4 *)(iVar3 + 0x94));
        (**(code **)(*DAT_00d34920 + 0x1c))(*(undefined4 *)(in_ECX + 0x184));
      }
    }
  }
  return;
}


