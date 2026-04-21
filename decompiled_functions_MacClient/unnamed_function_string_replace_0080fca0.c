/*
 * Program: Battlefield 1942
 * Function: std::string::replace
 * Entry: 0080fca0
 * Naming: semantic
 */


/* std::string::replace(unsigned long, unsigned long, std::string const&, unsigned long, unsigned
   long) */

void __thiscall
std::string::replace
          (string *this,ulong param_1,ulong param_2,string *param_3,ulong param_4,ulong param_5)

{
  uint *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uStack0000002c;
  undefined4 local_30;
  uint local_2c [11];
  
  if (((ulonglong)(byte)*param_3 << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)(byte)*param_3 & 0x7f;
    uVar2 = (longlong)(int)param_3 + 1;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_3 + 8);
    uVar3 = (ulonglong)*(uint *)(param_3 + 4);
  }
  if (uVar3 < param_4) {
    uStack0000002c = param_5;
    _fprintf((FILE *)&DAT_00950758,"basic_string: out_of_range");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_2c[0] = (int)uVar3 - param_4;
  puVar1 = &stack0x0000002c;
  if (local_2c[0] < param_5) {
    puVar1 = local_2c;
  }
  uStack0000002c = *puVar1;
  do_replace(this,param_1,param_2,uVar2 + (longlong)(int)param_4,
             uVar2 + (longlong)(int)param_4 + (ulonglong)uStack0000002c,local_30);
  return;
}


