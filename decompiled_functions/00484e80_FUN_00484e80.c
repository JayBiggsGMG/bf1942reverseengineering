// Function: FUN_00484e80
// Address: 00484e80


int __fastcall FUN_00484e80(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
  if (((iVar1 != 0) && (*(char *)(param_1 + 0x40) != '\0')) && (*(char *)(param_1 + 0x41) == '\0'))
  {
    FUN_00484d90();
  }
  return param_1 + 4;
}


