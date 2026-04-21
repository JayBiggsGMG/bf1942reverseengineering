/*
 * Program: Battlefield 1942
 * Function: ___cxa_vec_delete
 * Entry: 007a4b84
 * Naming: semantic
 */


void ___cxa_vec_delete(int param_1,undefined8 param_2,int param_3,int param_4)

{
  if (param_1 != 0) {
    if (param_4 != 0) {
      ___cxa_vec_dtor(param_1,*(undefined4 *)(param_1 + -4),param_2);
    }
    operator_delete__((void *)(param_1 - param_3));
  }
  return;
}


