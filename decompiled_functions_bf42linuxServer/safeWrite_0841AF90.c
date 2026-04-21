// Original: safeWrite
// Cleaned: safeWrite
// Address: 0x0841AF90


/* dice::ref2::io::safeWrite(dice::ref2::io::IStream*, unsigned long long) */

bool __thiscall dice::ref2::io::safeWrite(io *this,IStream *param_1,ulonglong param_2)

{
  int iVar1;
  IStream *local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = (undefined4)param_2;
  iVar1 = (**(code **)(*(int *)this + 0x10))(this,&local_c,8);
  return iVar1 == 8;
}

