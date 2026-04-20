// Original: safeWrite
// Cleaned: safeWrite
// Address: 0x0841ADF0


/* dice::ref2::io::safeWrite(dice::ref2::io::IStream*, short) */

bool dice::ref2::io::safeWrite(IStream *param_1,short param_2)

{
  int iVar1;
  short local_6;
  
  local_6 = param_2;
  iVar1 = (**(code **)(*(int *)param_1 + 0x10))(param_1,&local_6,2);
  return iVar1 == 2;
}

