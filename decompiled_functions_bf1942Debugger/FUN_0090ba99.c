/*
 * Program: BF1942_r.exe
 * Function: FUN_0090ba99
 * Entry: 0090ba99
 * Naming: address-based
 */


bool FUN_0090ba99(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 in_ECX;
  int *in_EDX;
  
  piVar1 = param_2;
  *param_2 = 0;
  cVar2 = (**(code **)(*param_1 + 0x38))((int)&param_2 + 3,&DAT_00bc0668);
  if (cVar2 != '\0') {
    if (param_2._3_1_ == '\0') {
      return true;
    }
    piVar3 = (int *)(**(code **)(*in_EDX + 0x44))(in_ECX,param_3,0,0,0);
    *piVar1 = (int)piVar3;
    cVar2 = (**(code **)(*piVar3 + 0x34))(in_ECX,param_1);
    if (((cVar2 != '\0') && (cVar2 = FUN_0090ba99(param_1,*piVar1 + 0xc,*piVar1), cVar2 != '\0')) &&
       (cVar2 = FUN_0090b6a5(param_1,*piVar1 + 8,*piVar1), cVar2 != '\0')) {
      cVar2 = FUN_0090bb3d(param_1,*piVar1 + 4,*piVar1);
      return cVar2 != '\0';
    }
  }
  return false;
}


