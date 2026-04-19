// Function: FUN_004fae80
// Address: 004fae80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004fae80(int *param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    if ((((int *)param_1[0x106] == (int *)0x0) ||
        (cVar2 = (**(code **)(*(int *)param_1[0x106] + 0x58))(), cVar2 == '\x01')) ||
       (cVar2 = (**(code **)(*(int *)param_1[0x106] + 0x50))(), cVar2 != '\0')) {
      param_2 = '\0';
    }
    if ((char)param_1[0xa4] != param_2) {
      iVar10 = param_1[0x13];
      if (param_1[0xa6] != 0) {
        FUN_00611250();
        iVar7 = 0;
        if (0 < *(int *)(param_1[0xa6] + 4)) {
          iVar3 = 0;
          do {
            puVar8 = (undefined4 *)(**(int **)(iVar10 + 0x334) + 8 + iVar3);
            puVar9 = (undefined4 *)(*(int *)param_1[0xa6] + 8 + iVar3);
            for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar9 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 1;
            }
            iVar7 = iVar7 + 1;
            iVar3 = iVar3 + 0xe8;
          } while (iVar7 < *(int *)(param_1[0xa6] + 4));
        }
        FUN_00611690(0,0xffffffff);
      }
      iVar10 = 2;
      do {
        uVar4 = FUN_007eb7e0();
        FUN_00612840(uVar4);
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      if ((int *)param_1[0x109] == (int *)0x0) {
        iVar10 = 0;
      }
      else {
        iVar10 = *(int *)param_1[0x109];
      }
      if (*(int **)(iVar10 + 8) == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(**(int **)(iVar10 + 8) + 8))(DAT_008dcbe0);
      }
      if ((_DAT_009901c0 & 1) == 0) {
        _DAT_009901c0 = _DAT_009901c0 | 1;
        DAT_00973380 = 0;
        DAT_00973384 = 0;
        DAT_00973388 = 0;
      }
      uStack_c = DAT_00973380;
      iStack_4 = DAT_00973388;
      uStack_8 = DAT_00973384;
      (**(code **)(*piVar5 + 0x6c))(&uStack_c);
      param_1[0xac] = 0;
      param_1[0xad] = 0;
      *(char *)(param_1 + 0xa4) = param_2;
      *(bool *)((int)param_1 + 0x291) = param_2 == '\0';
      for (piVar5 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0); piVar1 = piVar5,
          piVar5 != (int *)0x0; piVar5 = (int *)(**(code **)(*piVar5 + 0x78))()) {
        for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x15]) {
          uVar4 = 0xbf800000;
          if ((char)param_1[0xa4] != '\0') {
            uVar4 = *(undefined4 *)(iStack_4 + 0x250);
          }
          iVar10 = (**(code **)(*(int *)piVar1[0x13] + 0xc))();
          if ((iVar10 == DAT_008dcd44) ||
             (iVar10 = (**(code **)(*(int *)piVar1[0x13] + 0xc))(), iVar10 == DAT_008dcda8)) {
            if ((char)param_1[0xa4] == '\0') {
              (**(code **)(*piVar1 + 0x28))(0,1);
            }
            else {
              (**(code **)(*piVar1 + 0x28))(1,0);
            }
          }
          else {
            FUN_004f7120(uVar4);
          }
        }
      }
      if ((char)param_1[0xa4] == '\0') {
        (**(code **)(*param_1 + 0x28))(2,0);
        (**(code **)(*param_1 + 0x28))(0,1);
      }
      if ((param_1[0xfa] != -1) &&
         (piVar5 = (int *)(**(code **)(param_1[0x47] + 0x14))(param_1[0xfa]), piVar5 != (int *)0x0))
      {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(DAT_008dcc58);
        (**(code **)(*piVar5 + 0x28))();
        (**(code **)(*piVar5 + 0x24))();
      }
      FUN_004f7f20();
      if (((char)param_1[0xa4] != '\0') && (param_1[0x10a] != 0)) {
        iVar10 = 0;
        if ((int *)param_1[0x109] != (int *)0x0) {
          iVar10 = *(int *)param_1[0x109];
        }
        (**(code **)(**(int **)(iVar10 + 8) + 0x10))(3,0,0);
      }
    }
  }
  return;
}


