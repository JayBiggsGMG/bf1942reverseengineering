/*
 * Program: BF1942_r.exe
 * Function: FUN_005c5efa
 * Entry: 005c5efa
 * Naming: address-based
 */


undefined4 FUN_005c5efa(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  cVar2 = (**(code **)(*(int *)(in_ECX + -0x11c) + 0xdc))();
  if (cVar2 == '\0') {
    FUN_005c58f8();
    iVar1 = *(int *)(in_ECX + -0xd0);
    iVar4 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    if (iVar4 != 0) {
      (**(code **)(*DAT_00c285d4 + 200))
                ((int *)(in_ECX + -0x11c),0x16,*(undefined4 *)(iVar1 + 0x21c));
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


