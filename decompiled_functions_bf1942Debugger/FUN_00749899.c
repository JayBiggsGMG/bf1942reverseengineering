/*
 * Program: BF1942_r.exe
 * Function: FUN_00749899
 * Entry: 00749899
 * Naming: address-based
 */


uint FUN_00749899(int *param_1,int *param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint in_EAX;
  int *in_ECX;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    in_EAX = (**(code **)(*in_ECX + 0x68))(&param_1,0,0);
    piVar3 = param_2;
    if (((char)in_EAX != '\0') && (param_1 != (int *)0x0)) {
      if (param_3 == '\0') {
        (**(code **)(*piVar2 + 0x1c))(param_1,*param_2,in_ECX[7]);
      }
      else {
        (**(code **)(*piVar2 + 0x18))();
      }
      iVar1 = in_ECX[7];
      *piVar3 = *piVar3 + iVar1;
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


