/*
 * Program: Battlefield 1942
 * Function: std::string::append
 * Entry: 007f6b00
 * Naming: semantic
 */


/* std::string::append(std::string const&) */

void std::string::append(string *param_1)

{
  ulong uVar1;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (byte)*param_1 & 0x7f;
  }
  else {
    uVar1 = *(ulong *)(param_1 + 4);
  }
  replace((ulong)param_1,uVar1,(string *)0x0);
  return;
}


