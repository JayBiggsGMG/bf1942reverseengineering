/*
 * Program: Battlefield 1942
 * Function: ___cxa_vec_dtor
 * Entry: 007a4c64
 * Naming: semantic
 */


void ___cxa_vec_dtor(longlong param_1,int param_2,longlong param_3,code *param_4)

{
  undefined1 *local_90 [21];
  undefined1 **local_3c;
  
  local_3c = local_90;
  if (param_4 != (code *)0x0) {
    param_1 = param_1 + (longlong)param_2 * (longlong)(int)param_3;
    local_90[0] = (undefined1 *)register0x0000000c;
    for (; param_2 != 0; param_2 = param_2 + -1) {
      param_1 = param_1 - param_3;
      (*param_4)(param_1);
    }
  }
  return;
}


