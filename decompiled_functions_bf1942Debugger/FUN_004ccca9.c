/*
 * Program: BF1942_r.exe
 * Function: FUN_004ccca9
 * Entry: 004ccca9
 * Naming: address-based
 */


void FUN_004ccca9(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4)

{
  int iVar1;
  undefined4 in_ECX;
  char *in_EDX;
  char local_bc [127];
  undefined1 local_3d;
  char local_3c [23];
  undefined1 local_25;
  char local_24 [23];
  undefined1 local_d;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_004cc7b5(in_ECX,param_1);
  if (iVar1 != 0) {
    memset(local_bc,0,0xb8);
    strncpy(local_bc,in_EDX,0x80);
    local_3d = 0;
    if ((param_3 == (char *)0x0) || (param_4 == (char *)0x0)) {
      local_c = 0;
    }
    else {
      strncpy(local_3c,param_3,0x18);
      local_25 = 0;
      strncpy(local_24,param_4,0x18);
      local_d = 0;
      local_c = 1;
    }
    local_8 = param_2;
    FUN_004c75f5();
  }
  return;
}


