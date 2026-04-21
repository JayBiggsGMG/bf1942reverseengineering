// Function: FUN_0073cab0
// Address: 0073cab0


int __thiscall FUN_0073cab0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iStack_c;
  int iStack_8;
  
  param_1[0x57] = param_2;
  cVar1 = (**(code **)(*param_1 + 0x3c))(0x10);
  if (cVar1 != '\0') {
    iStack_c = param_1[0x45];
    iStack_8 = param_1[0x46];
    iVar2 = (**(code **)(*DAT_00a89fb8 + 0xd4))(&iStack_c,&stack0xffffffec);
    param_1[0x58] = iVar2;
  }
  return param_1[0x57];
}


