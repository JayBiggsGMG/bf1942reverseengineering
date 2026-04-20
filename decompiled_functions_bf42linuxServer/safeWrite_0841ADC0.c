// Original: safeWrite
// Cleaned: safeWrite
// Address: 0x0841ADC0


/* dice::ref2::io::safeWrite(dice::ref2::io::IStream*, char) */

bool dice::ref2::io::safeWrite(IStream *param_1,char param_2)

{
  int iVar1;
  char local_5;
  
  local_5 = param_2;
  iVar1 = (**(code **)(*(int *)param_1 + 0x10))(param_1,&local_5,1);
  return iVar1 == 1;
}

