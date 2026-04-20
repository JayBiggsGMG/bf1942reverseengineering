/*
 * Program: Battlefield 1942
 * Function: ___lzo_init2
 * Entry: 0038fec8
 * Naming: semantic
 */


undefined8
___lzo_init2(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8)

{
  bool bVar1;
  undefined8 uVar2;
  int in_stack_00000038;
  int in_stack_0000003c;
  
  ___lzo_init_done = 1;
  if (param_1 == 0) {
    uVar2 = 0xffffffffffffffff;
  }
  else {
    bVar1 = false;
    if ((((((param_2 == -1) || (param_2 == 2)) && ((param_3 == -1 || (param_3 == 4)))) &&
         ((param_4 == -1 || (param_4 == 4)))) && ((param_5 == -1 || (param_5 == 4)))) &&
       (((((param_6 == -1 || (param_6 == 4)) && ((param_7 == -1 || (param_7 == 4)))) &&
         ((param_8 == -1 || (param_8 == 4)))) &&
        (((in_stack_00000038 == -1 || (in_stack_00000038 == 4)) &&
         ((in_stack_0000003c == -1 || (in_stack_0000003c == 4)))))))) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = __lzo_config_check();
    }
    else {
      uVar2 = 0xffffffffffffffff;
    }
  }
  return uVar2;
}


