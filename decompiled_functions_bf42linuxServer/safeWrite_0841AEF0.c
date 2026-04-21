// Original: safeWrite
// Cleaned: safeWrite
// Address: 0x0841AEF0


/* dice::ref2::io::safeWrite(dice::ref2::io::IStream*, unsigned short) */

bool dice::ref2::io::safeWrite(IStream *param_1,ushort param_2)

{
  int iVar1;
  ushort local_6;
  
  local_6 = param_2;
  iVar1 = (**(code **)(*(int *)param_1 + 0x10))(param_1,&local_6,2);
  return iVar1 == 2;
}

