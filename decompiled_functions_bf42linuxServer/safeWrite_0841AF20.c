// Original: safeWrite
// Cleaned: safeWrite
// Address: 0x0841AF20


/* dice::ref2::io::safeWrite(dice::ref2::io::IStream*, unsigned int) */

bool dice::ref2::io::safeWrite(IStream *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x10))(param_1,&param_2,4);
  return iVar1 == 4;
}

