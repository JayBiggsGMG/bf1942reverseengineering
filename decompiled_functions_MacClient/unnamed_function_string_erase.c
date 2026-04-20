/*
 * Program: Battlefield 1942
 * Function: std::string::erase
 * Entry: 007f6e60
 * Naming: semantic
 */


/* std::string::erase(std::__wrap_iterator<std::string, char*>) */

void std::string::erase(int *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  undefined4 local_20;
  
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    pbVar1 = param_2 + 1;
  }
  else {
    pbVar1 = *(byte **)(param_2 + 8);
  }
  do_replace(param_2,param_3 - (int)pbVar1,1,0,0,local_20);
  *param_1 = param_3;
  return;
}


