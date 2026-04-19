// Function: FUN_005fe1c0
// Address: 005fe1c0


void FUN_005fe1c0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  if (((param_1 != (int *)0x0) && ((param_1[1] & 0x400U) != 0)) && ((param_1[1] & 8U) == 0)) {
    if (((int *)param_1[0x13] != (int *)0x0) &&
       (iVar2 = (**(code **)(*(int *)param_1[0x13] + 0xc))(), iVar2 == DAT_008dcd08)) {
      return;
    }
    iVar2 = (**(code **)(*param_1 + 8))(DAT_008dcbe0);
    if (((iVar2 != 0) && (iVar2 = FUN_00508de0(), iVar2 != 0)) && ((*(byte *)(iVar2 + 4) & 8) != 0))
    {
      return;
    }
    FUN_005fcfe0();
    cVar1 = FUN_005fda10(param_1,&stack0xffffff34);
    if (cVar1 != '\0') {
      FUN_005fddf0(&stack0xffffff34);
    }
  }
  return;
}


