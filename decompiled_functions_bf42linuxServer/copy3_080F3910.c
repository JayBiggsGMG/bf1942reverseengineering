// Original: copy3
// Cleaned: copy3
// Address: 0x080F3910


void copy3(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  
  *param_1 = *param_2;
  if (param_3 == 1) {
    uVar1 = *param_2;
    param_1[1] = uVar1;
  }
  else if (param_3 == 2) {
    param_1[1] = param_2[1];
    uVar1 = *param_2;
  }
  else {
    param_1[1] = param_2[1];
    uVar1 = param_2[2];
  }
  param_1[2] = uVar1;
  return;
}

