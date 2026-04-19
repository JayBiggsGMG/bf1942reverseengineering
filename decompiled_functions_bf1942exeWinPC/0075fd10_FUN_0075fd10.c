// Function: FUN_0075fd10
// Address: 0075fd10


uint __thiscall FUN_0075fd10(int *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = (**(code **)(*param_1 + 8))();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_2 + 8))();
    if ((char)uVar2 == '\0') goto LAB_0075fd42;
  }
  cVar1 = (**(code **)(*param_1 + 4))();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_2 + 4))();
    if ((char)uVar2 == '\0') {
LAB_0075fd42:
      return uVar2 & 0xffffff00;
    }
  }
  iVar3 = (**(code **)(*param_1 + 0x10))();
  if (iVar3 != 0) {
    iVar3 = (**(code **)(*param_2 + 0x10))();
    iVar4 = (**(code **)(*param_1 + 0x10))();
    if (iVar4 == iVar3) {
      return 1;
    }
  }
  return 0;
}


