// Function: FUN_007f8ad0
// Address: 007f8ad0


bool __fastcall FUN_007f8ad0(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  char unaff_retaddr;
  
  piVar1 = param_4;
  *param_4 = 0;
  cVar2 = (**(code **)(*param_3 + 0x38))(&param_4,&DAT_009474f8);
  if (cVar2 != '\0') {
    if (unaff_retaddr == '\0') {
      return true;
    }
    piVar3 = (int *)(**(code **)(*param_2 + 0x44))(param_1,param_3,0,0,0);
    *piVar1 = (int)piVar3;
    cVar2 = (**(code **)(*piVar3 + 0x34))(param_1,param_3);
    if (cVar2 != '\0') {
      cVar2 = FUN_007f8ad0(param_3,*piVar1 + 0xc,*piVar1);
      if (cVar2 != '\0') {
        cVar2 = FUN_007f8710(param_3,*piVar1 + 8,*piVar1);
        if (cVar2 != '\0') {
          cVar2 = FUN_007f8b90(param_3,*piVar1 + 4,*piVar1);
          return cVar2 != '\0';
        }
      }
    }
  }
  return false;
}


