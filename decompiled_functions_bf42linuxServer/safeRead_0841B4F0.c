// Original: safeRead
// Cleaned: safeRead
// Address: 0x0841B4F0


/* dice::ref2::io::safeRead(dice::ref2::io::IStream*, void*, unsigned int) */

bool dice::ref2::io::safeRead(IStream *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1,param_2,param_3);
  return uVar1 == param_3;
}

