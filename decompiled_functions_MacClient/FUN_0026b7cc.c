/*
 * Program: Battlefield 1942
 * Function: FUN_0026b7cc
 * Entry: 0026b7cc
 * Naming: address-based
 */


char * FUN_0026b7cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   char *param_5,char *param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = &_static_rec;
  }
  else {
    puVar1 = _malloc(0x10c);
    *param_1 = puVar1;
  }
  _strcpy((char *)(puVar1 + 2),param_5);
  pcVar2 = _strcpy((char *)(puVar1 + 0x12),param_6);
  puVar1[0x39] = param_2;
  puVar1[0x36] = 0;
  puVar1[1] = param_3;
  *puVar1 = param_4;
  puVar1[0x38] = 0;
  puVar1[0x37] = 1;
  *(undefined1 *)(puVar1 + 0x3a) = 1;
  puVar1[0x42] = in_stack_00000040;
  puVar1[0x32] = param_7;
  puVar1[0x33] = param_8;
  puVar1[0x35] = in_stack_0000003c;
  puVar1[0x34] = in_stack_00000038;
  puVar1[0x3f] = 0;
  puVar1[0x41] = 0;
  return pcVar2;
}


