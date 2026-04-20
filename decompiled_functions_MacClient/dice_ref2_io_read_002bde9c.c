/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::read
 * Entry: 002bde9c
 * Naming: semantic
 */


/* dice::ref2::io::read(dice::ref2::io::IStream*, std::string&) */

void dice::ref2::io::read(IStream *param_1,string *param_2)

{
  ulonglong uVar1;
  undefined4 local_20;
  ulong local_1c [7];
  
  local_1c[0] = 0;
  read(param_1,(int *)local_1c);
  if ((int)local_1c[0] < 1) {
    std::string::do_replace((longlong)(int)param_2,0,0xffffffffffffffff,0,0,local_20);
  }
  else {
    std::string::resize(param_2,local_1c[0],'\0');
    if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
      uVar1 = (longlong)(int)param_2 + 1;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(param_2 + 8);
    }
    (**(code **)(*(int *)param_1 + 0xc))(param_1,uVar1,local_1c[0]);
  }
  return;
}


