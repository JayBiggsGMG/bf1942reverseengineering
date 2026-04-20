/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::safeRead
 * Entry: 002bbf88
 * Naming: semantic
 */


/* dice::ref2::io::safeRead(dice::ref2::io::IStream*, std::string&) */

ulonglong dice::ref2::io::safeRead(IStream *param_1,string *param_2)

{
  char cVar3;
  ulonglong uVar1;
  int iVar2;
  undefined4 local_20;
  ulong local_1c [7];
  
  local_1c[0] = 0;
  cVar3 = safeRead(param_1,(int *)local_1c);
  if (cVar3 == '\0') {
    uVar1 = 0;
  }
  else if (((int)local_1c[0] < 0) || (999999 < (int)local_1c[0])) {
    uVar1 = 0;
  }
  else if ((int)local_1c[0] < 1) {
    std::string::do_replace((longlong)(int)param_2,0,0xffffffffffffffff,0,0,local_20);
    uVar1 = 1;
  }
  else {
    std::string::resize(param_2,local_1c[0],'\0');
    if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
      uVar1 = (longlong)(int)param_2 + 1;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(param_2 + 8);
    }
    iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1,uVar1,local_1c[0]);
    uVar1 = (ulonglong)(LZCOUNT(local_1c[0] - iVar2) << 0x20) >> 0x25;
  }
  return uVar1;
}


