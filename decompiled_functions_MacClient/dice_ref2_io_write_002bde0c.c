/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::write
 * Entry: 002bde0c
 * Naming: semantic
 */


/* dice::ref2::io::write(dice::ref2::io::IStream*, std::string const&) */

void dice::ref2::io::write(IStream *param_1,string *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)(byte)*param_2 & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_2 + 4);
  }
  write(param_1,(int)uVar2);
  if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
    uVar1 = (longlong)(int)param_2 + 1;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_2 + 8);
  }
  (**(code **)(*(int *)param_1 + 0x10))(param_1,uVar1,uVar2);
  return;
}


