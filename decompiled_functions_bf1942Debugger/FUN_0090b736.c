/*
 * Program: BF1942_r.exe
 * Function: FUN_0090b736
 * Entry: 0090b736
 * Naming: address-based
 */


bool FUN_0090b736(undefined4 param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 unaff_EBX;
  
  if ((int *)*param_2 == (int *)0x0) {
    bVar2 = true;
  }
  else {
    cVar1 = (**(code **)(*(int *)*param_2 + 0x30))();
    if ((cVar1 != '\0') && (cVar1 = FUN_0090bbce(unaff_EBX,*param_2 + 0xc), cVar1 != '\0')) {
      cVar1 = FUN_0090b736(unaff_EBX,*param_2 + 8);
      return cVar1 != '\0';
    }
    bVar2 = false;
  }
  return bVar2;
}


