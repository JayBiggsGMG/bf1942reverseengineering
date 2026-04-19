// Function: FUN_007f6780
// Address: 007f6780


int * __thiscall FUN_007f6780(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  undefined1 local_100 [256];
  
  if ((param_3 == (char *)0x0) || (cVar1 = *param_3, cVar1 == '\0')) {
LAB_007f68b4:
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)(param_1 + 8);
    pcVar7 = param_3;
    do {
      if ((cVar1 == '/') || (cVar1 == '\\')) {
        FUN_007ecb60((int)pcVar7 - (int)param_3);
        local_100[(int)pcVar7 - (int)param_3] = 0;
        pcVar7 = pcVar7 + 1;
        goto LAB_007f67e3;
      }
      cVar1 = pcVar7[1];
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pcVar7 = (char *)0x0;
    FUN_007ecc00();
LAB_007f67e3:
    piVar5 = (int *)0x0;
    piVar6 = piVar4;
    if (piVar4 != (int *)0x0) {
      while( true ) {
        (**(code **)(*piVar4 + 4))();
        iVar2 = FUN_007ecc70();
        if (iVar2 == 0) {
          cVar1 = (**(code **)(*piVar4 + 0x14))();
          if (cVar1 != '\0') {
            if (pcVar7 != (char *)0x0) {
              piVar4 = (int *)(**(code **)(*piVar4 + 0x2c))(param_2,pcVar7);
              return piVar4;
            }
            return piVar4;
          }
          goto LAB_007f68b4;
        }
        piVar6 = piVar4;
        if (0 < iVar2) break;
        iVar2 = (**(code **)(*piVar4 + 0xc))();
        if ((iVar2 != 0) ||
           (piVar6 = (int *)piVar4[1], piVar5 = piVar4, piVar4 = piVar6, piVar6 == (int *)0x0))
        break;
      }
    }
    piVar3 = (int *)thunk_FUN_0045baf0(0x10);
    piVar4 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      piVar3[1] = 0;
      *piVar3 = (int)&PTR_FUN_00943c98;
      piVar3[2] = 0;
      iVar2 = FUN_007ecbc0();
      piVar3[3] = iVar2;
      piVar4 = piVar3;
    }
    if (piVar5 == (int *)0x0) {
      piVar4[1] = *(int *)(param_1 + 8);
      *(int **)(param_1 + 8) = piVar4;
    }
    else {
      piVar4[1] = (int)piVar6;
      piVar5[1] = (int)piVar4;
    }
    if (pcVar7 != (char *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0x2c))(param_2,pcVar7);
      return piVar4;
    }
  }
  return piVar4;
}


