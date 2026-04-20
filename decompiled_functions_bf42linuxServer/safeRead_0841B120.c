// Original: safeRead
// Cleaned: safeRead
// Address: 0x0841B120


/* dice::ref2::io::safeRead(dice::ref2::io::IStream*, unsigned short&) */

bool dice::ref2::io::safeRead(IStream *param_1,ushort *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1,param_2,2);
  return iVar1 == 2;
}

