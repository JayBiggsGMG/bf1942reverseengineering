// Function: FUN_00831090
// Address: 00831090


bool FUN_00831090(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar4 = param_3;
  if (*(char *)(param_3 + 8) == '\0') {
    iVar8 = *(int *)(*(int *)(param_3 + 4) + 0xc);
  }
  else {
    iVar8 = *(int *)(*(int *)(param_3 + 4) + 0x10);
  }
  iVar1 = *(int *)(*(int *)(param_2 + 4) + iVar8 * 4);
  param_3 = 0;
  do {
    iVar6 = param_3;
    if (iVar1 == 0) {
LAB_00831157:
      param_3 = iVar6;
      *param_4 = param_3;
      param_4[1] = iVar1;
      if (iVar1 != 0) {
        cVar5 = FUN_00830f90(param_3,param_2);
        if (cVar5 != '\0') {
          *(bool *)(param_4 + 2) = *(int *)(iVar1 + 0xc) == iVar8;
          return param_3 != 0;
        }
        *(bool *)(param_4 + 2) = *(int *)(iVar1 + 0x10) == iVar8;
      }
      return param_3 != 0;
    }
    iVar2 = *(int *)(iVar1 + 4);
    iVar6 = *(int *)(iVar1 + 8);
    if (iVar2 == 0) {
LAB_00831107:
      if (iVar6 != 0) {
        iVar3 = *(int *)(iVar4 + 0x20);
        if (iVar3 < 0) {
          iVar6 = *(int *)(iVar6 + 0xc);
        }
        else {
          iVar6 = *(int *)(iVar6 + 0x10);
        }
        if ((((iVar6 != *(int *)(iVar4 + 0x1c)) && (iVar2 != 0)) && (*(int *)(iVar2 + 0xc) < 0)) &&
           ((iVar6 = iVar2, iVar3 < 0 || (*(int *)(iVar2 + 0x14) != iVar3)))) goto LAB_00831157;
      }
    }
    else {
      iVar3 = *(int *)(iVar4 + 0x20);
      if (iVar3 < 0) {
        iVar7 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar7 = *(int *)(iVar2 + 0x10);
      }
      if (iVar7 == *(int *)(iVar4 + 0x1c)) goto LAB_00831107;
      if (iVar6 != 0) {
        if ((-1 < *(int *)(iVar6 + 0xc)) || ((-1 < iVar3 && (*(int *)(iVar6 + 0x14) == iVar3))))
        goto LAB_00831107;
        goto LAB_00831157;
      }
    }
    if (*(int *)(iVar1 + 0xc) == iVar8) {
      iVar1 = *(int *)(iVar1 + 0x14);
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x18);
    }
  } while( true );
}


