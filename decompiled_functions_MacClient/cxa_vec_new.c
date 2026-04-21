/*
 * Program: Battlefield 1942
 * Function: ___cxa_vec_new
 * Entry: 007a4f18
 * Naming: semantic
 */


int ___cxa_vec_new(int param_1,int param_2,int param_3,code *param_4)

{
  void *pvVar1;
  int iVar2;
  undefined1 *local_90 [21];
  undefined1 **local_3c;
  
  local_90[0] = (undefined1 *)register0x0000000c;
  pvVar1 = operator_new__(param_3 + param_1 * param_2);
  if (pvVar1 == (void *)0x0) {
    param_3 = 0;
  }
  else {
    if (param_3 != 0) {
      *(int *)((int)pvVar1 + param_3 + -4) = param_1;
    }
    if (param_4 != (code *)0x0) {
      iVar2 = (int)pvVar1 + param_3;
      local_3c = local_90;
      for (; param_1 != 0; param_1 = param_1 + -1) {
        (*param_4)(iVar2);
        iVar2 = iVar2 + param_2;
      }
    }
    param_3 = (int)pvVar1 + param_3;
  }
  return param_3;
}


