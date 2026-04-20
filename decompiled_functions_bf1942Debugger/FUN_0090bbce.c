/*
 * Program: BF1942_r.exe
 * Function: FUN_0090bbce
 * Entry: 0090bbce
 * Naming: address-based
 */


bool FUN_0090bbce(undefined4 param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  
  if ((int *)*param_2 == (int *)0x0) {
    bVar2 = true;
  }
  else {
    cVar1 = (**(code **)(*(int *)*param_2 + 0x30))();
    if (((cVar1 == '\0') || (cVar1 = FUN_0090bbce(param_1,*param_2 + 0xc), cVar1 == '\0')) ||
       (cVar1 = FUN_0090b736(param_1,*param_2 + 8), cVar1 == '\0')) {
      bVar2 = false;
    }
    else {
      cVar1 = FUN_0090bc40(param_1,*param_2 + 4);
      bVar2 = cVar1 != '\0';
    }
  }
  return bVar2;
}


