// Original: safeWrite
// Cleaned: safeWrite
// Address: 0x0841B4C0


/* dice::ref2::io::safeWrite(dice::ref2::io::IStream*, void const*, unsigned int) */

bool dice::ref2::io::safeWrite(IStream *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0x10))(param_1,param_2,param_3);
  return uVar1 == param_3;
}

