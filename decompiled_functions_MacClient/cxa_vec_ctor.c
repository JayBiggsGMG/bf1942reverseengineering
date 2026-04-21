/*
 * Program: Battlefield 1942
 * Function: ___cxa_vec_ctor
 * Entry: 007a4d44
 * Naming: semantic
 */


void ___cxa_vec_ctor(longlong param_1,int param_2,longlong param_3,code *param_4,int param_5)

{
  undefined1 *local_80 [21];
  undefined1 **local_2c;
  
  local_2c = local_80;
  if (param_4 != (code *)0x0) {
    local_80[0] = (undefined1 *)register0x0000000c;
    if (param_5 == 0) {
      for (; param_2 != 0; param_2 = param_2 + -1) {
        (*param_4)(param_1);
        param_1 = param_1 + param_3;
      }
    }
    else {
      for (; param_2 != 0; param_2 = param_2 + -1) {
        (*param_4)(param_1);
        param_1 = param_1 + param_3;
      }
    }
  }
  return;
}


