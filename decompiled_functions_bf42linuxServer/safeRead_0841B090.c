// Original: safeRead
// Cleaned: safeRead
// Address: 0x0841B090


/* dice::ref2::io::safeRead(dice::ref2::io::IStream*, float&) */

bool dice::ref2::io::safeRead(IStream *param_1,float *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1,param_2,4);
  return iVar1 == 4;
}

