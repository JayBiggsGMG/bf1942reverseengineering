/*
 * Program: Battlefield 1942
 * Function: ___cxa_vec_newinit
 * Entry: 007a4e24
 * Naming: semantic
 */


int ___cxa_vec_newinit(int param_1,int param_2,int param_3,int param_4,code *param_5,int param_6)

{
  int iVar1;
  undefined1 *local_90 [21];
  undefined1 **local_3c;
  
  local_3c = local_90;
  if (param_4 != 0) {
    *(int *)(param_1 + param_4 + -4) = param_2;
  }
  if (param_5 != (code *)0x0) {
    iVar1 = param_1 + param_4;
    local_90[0] = (undefined1 *)register0x0000000c;
    if (param_6 == 0) {
      for (; param_2 != 0; param_2 = param_2 + -1) {
        (*param_5)(iVar1);
        iVar1 = iVar1 + param_3;
      }
    }
    else {
      for (; param_2 != 0; param_2 = param_2 + -1) {
        (*param_5)(iVar1);
        iVar1 = iVar1 + param_3;
      }
    }
  }
  return param_1 + param_4;
}


