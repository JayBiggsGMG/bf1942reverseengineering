/*
 * Program: Battlefield 1942
 * Function: std::string::string
 * Entry: 007e7734
 * Naming: semantic
 */


/* std::string::string(std::string const&) */

void __thiscall std::string::string(string *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined4 local_20;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)this = *(undefined4 *)param_1;
    uVar2 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 4) = uVar1;
    *(undefined4 *)(this + 8) = uVar2;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 4);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    reserve(this,uVar3);
    do_replace(this,0,0,(ulonglong)*(uint *)(param_1 + 8),
               (ulonglong)*(uint *)(param_1 + 8) + (ulonglong)*(uint *)(param_1 + 4),local_20);
  }
  return;
}


