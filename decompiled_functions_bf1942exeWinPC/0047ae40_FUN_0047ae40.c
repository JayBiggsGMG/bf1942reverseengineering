// Function: FUN_0047ae40
// Address: 0047ae40


void __fastcall FUN_0047ae40(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*param_2 != 0) {
    param_2 = param_2 + 1;
    do {
      switch(param_2[-1]) {
      case 2:
        *param_1 = *param_2;
        break;
      case 3:
        if ((*param_2 == 0) || ((char *)param_2[1] == (char *)0x0)) {
          param_1[6] = 0;
        }
        else {
          iVar2 = atoi((char *)param_2[1]);
          param_1[6] = iVar2;
        }
        break;
      case 4:
        param_1[1] = *param_2;
        break;
      case 5:
        param_1[2] = *param_2;
        break;
      case 7:
        param_1[3] = *param_2;
        break;
      case 8:
        param_1[4] = *param_2;
        break;
      case 9:
        param_1[5] = *param_2;
      }
      piVar1 = param_2 + 2;
      param_2 = param_2 + 3;
    } while (*piVar1 != 0);
  }
  return;
}


