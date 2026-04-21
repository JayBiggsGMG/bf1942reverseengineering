// Original: safeRead
// Cleaned: safeRead
// Address: 0x0841B000


/* dice::ref2::io::safeRead(dice::ref2::io::IStream*, char&) */

bool dice::ref2::io::safeRead(IStream *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1,param_2,1);
  return iVar1 == 1;
}

