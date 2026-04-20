// Original: safeRead
// Cleaned: safeRead
// Address: 0x0841B1B0


/* dice::ref2::io::safeRead(dice::ref2::io::IStream*, unsigned long long&) */

bool dice::ref2::io::safeRead(IStream *param_1,ulonglong *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1,param_2,8);
  return iVar1 == 8;
}

