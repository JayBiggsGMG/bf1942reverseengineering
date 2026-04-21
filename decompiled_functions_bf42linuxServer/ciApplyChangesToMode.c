// Original: ciApplyChangesToMode
// Cleaned: ciApplyChangesToMode
// Address: 0x081065F0


void ciApplyChangesToMode(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  while (iVar1 != 0) {
    switch(iVar1) {
    case 2:
      *param_1 = param_2[1];
      break;
    case 3:
      if ((param_2[1] == 0) || (param_2[2] == 0)) {
        param_1[6] = 0;
      }
      else {
        iVar1 = __strtol_internal(param_2[2],0,10,0);
        param_1[6] = iVar1;
      }
      break;
    case 4:
      param_1[1] = param_2[1];
      break;
    case 5:
      param_1[2] = param_2[1];
      break;
    case 7:
      param_1[3] = param_2[1];
      break;
    case 8:
      param_1[4] = param_2[1];
      break;
    case 9:
      param_1[5] = param_2[1];
    }
    param_2 = param_2 + 3;
    iVar1 = *param_2;
  }
  return;
}

