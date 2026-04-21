/*
 * Program: Battlefield 1942
 * Function: std::string::insert
 * Entry: 007f6ecc
 * Naming: semantic
 */


/* std::string::insert(std::__wrap_iterator<std::string, char*>, char) */

void std::string::insert(undefined4 *param_1,byte *param_2,int param_3,undefined1 param_4)

{
  byte *pbVar1;
  undefined1 uStack00000027;
  undefined4 local_20;
  
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    pbVar1 = param_2 + 1;
  }
  else {
    pbVar1 = *(byte **)(param_2 + 8);
  }
  uStack00000027 = param_4;
  do_replace(param_2,param_3 - (int)pbVar1,0,&stack0x00000027,&stack0x00000028,local_20);
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(param_2 + 8);
  }
  *param_1 = param_2 + (param_3 - (int)pbVar1);
  return;
}


