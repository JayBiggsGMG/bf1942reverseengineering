/*
 * Program: BF1942_r.exe
 * Function: FUN_00729878
 * Entry: 00729878
 * Naming: address-based
 */


void FUN_00729878(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) == 0) {
    if (*(char *)(in_ECX + 0x5d) == '\0') {
      uVar1 = (**(code **)(*DAT_00c549c8 + 0x58))();
      (**(code **)(*DAT_00c549c8 + 0x54))(0);
      uVar2 = (**(code **)(*DAT_00c549c8 + 0x68))();
      (**(code **)(*DAT_00c549c8 + 100))(4);
      uVar3 = (**(code **)(*DAT_00c549c8 + 0x10))(in_ECX + 8);
      FUN_005ee041(uVar3);
      (**(code **)(*DAT_00c549c8 + 100))(uVar2);
      (**(code **)(*DAT_00c549c8 + 0x54))(uVar1);
    }
    else {
      FUN_0072961e();
    }
  }
  return;
}


