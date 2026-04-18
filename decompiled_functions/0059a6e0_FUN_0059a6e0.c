// Function: FUN_0059a6e0
// Address: 0059a6e0


undefined4 FUN_0059a6e0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  *(undefined2 *)(param_1 + 0x400) = 0;
  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar2 != *(int *)(param_2 + 0x14)) {
    do {
      cVar1 = (**(code **)(*(int *)**(undefined4 **)(iVar2 + 4) + 0x20))(param_1);
      if (cVar1 == '\0') {
        return 0;
      }
      iVar2 = iVar2 + 0x10;
    } while (iVar2 != *(int *)(param_2 + 0x14));
  }
  return 1;
}


