// Function: FUN_006775e0
// Address: 006775e0


undefined4 __thiscall FUN_006775e0(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int *unaff_ESI;
  int unaff_EDI;
  char unaff_retaddr;
  
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)0x0;
    cVar2 = (**(code **)(*param_1 + 0x68))(&param_2,0,0);
    if ((cVar2 != '\0') && (unaff_EDI != 0)) {
      if (unaff_retaddr != '\0') {
        (**(code **)(*piVar1 + 0x18))();
        *unaff_ESI = *unaff_ESI + param_1[7];
        return 1;
      }
      (**(code **)(*piVar1 + 0x1c))(unaff_EDI,*unaff_ESI,param_1[7]);
      *unaff_ESI = *unaff_ESI + param_1[7];
      return 1;
    }
  }
  return 0;
}


