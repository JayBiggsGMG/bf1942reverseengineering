/*
 * Program: Battlefield 1942
 * Function: FUN_00014840
 * Entry: 00014840
 * Naming: address-based
 */


void FUN_00014840(undefined8 param_1,int param_2)

{
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  
  local_c = param_2 + 0x3c;
  local_10 = 0x51;
  local_e = 0;
  _SndDoCommand(param_1,&local_10,0);
  return;
}


