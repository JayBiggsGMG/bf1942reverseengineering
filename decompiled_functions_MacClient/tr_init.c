/*
 * Program: Battlefield 1942
 * Function: __tr_init
 * Entry: 00363bb8
 * Naming: semantic
 */


void __tr_init(int param_1)

{
  char *pcVar1;
  
  FUN_00363bb4();
  *(int *)(param_1 + 0xb10) = param_1 + 0x8c;
  *(undefined ***)(param_1 + 0xb18) = &PTR_DAT_00924f54;
  *(int *)(param_1 + 0xb1c) = param_1 + 0x980;
  *(undefined ***)(param_1 + 0xb24) = &PTR_DAT_00924f68;
  *(int *)(param_1 + 0xb28) = param_1 + 0xa74;
  *(undefined **)(param_1 + 0xb30) = &DAT_00924f7c;
  (segment_command_0000169c.segname + param_1 + 0xc)[0] = '\0';
  (segment_command_0000169c.segname + param_1 + 0xc)[1] = '\0';
  pcVar1 = segment_command_0000169c.segname + param_1 + 0x10;
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  pcVar1 = segment_command_0000169c.segname + param_1 + 8;
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\b';
  FUN_00363c4c(param_1);
  return;
}


