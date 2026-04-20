/*
 * Program: Battlefield 1942
 * Function: std::string::string
 * Entry: 0082c104
 * Naming: semantic
 */


/* std::string::string(std::string const&, unsigned long, unsigned long, std::allocator<char>
   const&) */

void __thiscall
std::string::string(string *this,string *param_1,ulong param_2,ulong param_3,allocator *param_4)

{
  string sVar1;
  ulonglong uVar2;
  uint *puVar3;
  uint uVar4;
  ulong uStack00000024;
  uint local_20 [8];
  
  sVar1 = *param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)(byte)sVar1 & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar2 < param_2) {
    uVar4 = 0;
  }
  else {
    local_20[0] = (int)uVar2 - param_2;
    puVar3 = &stack0x00000024;
    if (local_20[0] < param_3) {
      puVar3 = local_20;
    }
    uVar4 = *puVar3;
  }
  uStack00000024 = param_3;
  reserve(this,uVar4);
  replace(this,0,0,param_1,param_2,uStack00000024);
  return;
}


