// Original: copy2
// Cleaned: copy2
// Address: 0x080F38E0


void copy2(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  
  *param_1 = *param_2;
  if (param_3 == 1) {
    uVar1 = *param_2;
  }
  else {
    uVar1 = param_2[1];
  }
  param_1[1] = uVar1;
  return;
}

