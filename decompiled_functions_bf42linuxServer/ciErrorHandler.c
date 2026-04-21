// Original: ciErrorHandler
// Cleaned: ciErrorHandler
// Address: 0x08107350


void __regparm1 ciErrorHandler(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(param_3 + 0x24) == 1) {
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 == 0) {
      ciHandleDisconnect();
      return;
    }
    *(undefined4 *)(param_2 + 4) = 0;
    if (*(code **)(param_2 + 0x14) != (code *)0x0) {
      (**(code **)(param_2 + 0x14))(param_2,0,*(undefined4 *)(param_2 + 0x18),iVar1,param_1,param_1)
      ;
    }
  }
  return;
}

