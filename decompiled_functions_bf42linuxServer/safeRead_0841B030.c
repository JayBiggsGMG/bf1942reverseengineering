// Original: safeRead
// Cleaned: safeRead
// Address: 0x0841B030


/* dice::ref2::io::safeRead(dice::ref2::io::IStream*, short&) */

bool dice::ref2::io::safeRead(IStream *param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1,param_2,2);
  return iVar1 == 2;
}

