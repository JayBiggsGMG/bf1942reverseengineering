// Function: FUN_004f8080
// Address: 004f8080


void __fastcall FUN_004f8080(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  iVar3 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
  if (((((iVar3 != 0) || ((int *)param_1[0x106] == (int *)0x0)) ||
       (cVar2 = (**(code **)(*(int *)param_1[0x106] + 0x50))(), cVar2 == '\0')) &&
      (((param_1[0xfa] == -1 ||
        (iVar3 = (**(code **)(param_1[0x47] + 0x14))(param_1[0xfa]), iVar3 == 0)) ||
       ((*(byte *)(iVar3 + 4) & 1) == 0)))) &&
     ((uVar4 = FUN_00613440(), (uVar4 & 2) == 0 && (param_1[0x114] != -1)))) {
    iVar3 = param_1[0x13];
    if ((param_1[0xfa] != -1) &&
       (((piVar5 = (int *)(**(code **)(param_1[0x47] + 0x14))(param_1[0xfa]), piVar5 != (int *)0x0
         && (iVar6 = (**(code **)(*(int *)piVar5[0x13] + 0x1c))(), iVar6 == *(int *)(iVar3 + 0x354))
         ) && (iVar3 = (**(code **)(*piVar5 + 0xdc))(), iVar3 == 0)))) {
      (**(code **)(*param_1 + 0xdc))(0xb);
      return;
    }
    iVar3 = (**(code **)(*DAT_0097d764 + 0x20))(param_1[0x114]);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*DAT_0097d764 + 0x24))(param_1[0x114]);
    }
    iVar3 = *(int *)(iVar3 + 0x4c);
    piVar5 = *(int **)(iVar3 + 0x224);
    if ((piVar5 != (int *)0x0) && ((int)*(int **)(iVar3 + 0x228) - (int)piVar5 >> 2 != 0)) {
      iVar6 = *piVar5;
      if (piVar5 != *(int **)(iVar3 + 0x228)) {
        do {
          iVar1 = *piVar5;
          if (*(int *)(param_1[0xf7] + iVar1 * 4) != -1) {
            piVar7 = (int *)(**(code **)(param_1[0x47] + 0x14))(iVar1);
            iVar8 = (**(code **)(*piVar7 + 0xdc))();
            if (iVar8 != 0) {
              if (0 < iVar1) {
                (**(code **)(*param_1 + 0xdc))(iVar1);
                return;
              }
              break;
            }
          }
          piVar5 = piVar5 + 1;
        } while (piVar5 != *(int **)(iVar3 + 0x228));
      }
      (**(code **)(*param_1 + 0xdc))(iVar6);
    }
  }
  return;
}


