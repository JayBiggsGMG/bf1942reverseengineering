// Function: FUN_0071dbf0
// Address: 0071dbf0


undefined4 __thiscall FUN_0071dbf0(int param_1,int *param_2)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fStack_20;
  
  (**(code **)(*param_2 + 8))();
  (**(code **)(*param_2 + 4))(2);
  cVar3 = (**(code **)(*param_2 + 0xb8))();
  if (cVar3 != '\0') {
    return 0;
  }
  uVar5 = (**(code **)(*param_2 + 0xcc))();
  if ((uVar5 & 0xffff) != 0) {
    piVar9 = (int *)(*DAT_00a786f0 + -8 + (uVar5 & 0xffff) * 8);
    if ((*(short *)((int)piVar9 + 6) == (short)(uVar5 >> 0x10)) &&
       (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      piVar1 = (int *)piVar9[8];
      pfVar6 = (float *)(**(code **)(*piVar9 + 0x18))();
      if (param_1 == 0) {
        fVar11 = 1.05;
        fVar12 = 1.5;
      }
      else if (param_1 == 1) {
        fVar11 = 0.95;
        fVar12 = 1.575;
      }
      else {
        fVar12 = 1.425;
        fVar11 = 1.0;
      }
      if (((uint)piVar9[4] >> 2 & 1) != 0) {
        if (piVar9 == (int *)0xffffffdc) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar9 = (int *)piVar9[0xb];
        }
        fVar10 = (float10)(**(code **)(*piVar9 + 0x18))();
        fStack_20 = (float)fVar10;
      }
      piVar9 = (int *)*piRam00000008;
      if (piVar9 != piRam00000008) {
        while( true ) {
          fVar2 = (SQRT(((float)piVar9[5] - pfVar6[1]) * ((float)piVar9[5] - pfVar6[1]) +
                        ((float)piVar9[4] - *pfVar6) * ((float)piVar9[4] - *pfVar6) +
                        ((float)piVar9[6] - pfVar6[2]) * ((float)piVar9[6] - pfVar6[2])) -
                  fStack_20 * fRam00000024) / (float)piVar9[8];
          if (fVar2 < fVar11) break;
          iVar7 = (**(code **)(*param_2 + 8))();
          if ((1 < iVar7) && (fVar2 < fVar12)) {
            (**(code **)(*param_2 + 4))(1);
          }
          FUN_0071d850();
          if (piVar9 == piRam00000008) {
            return 1;
          }
        }
        (**(code **)(*param_2 + 4))(0);
        if (piVar9 != (int *)0x0) {
          bVar4 = (**(code **)(*piVar1 + 0xbc))();
          if ((bVar4 & 4) == 4) {
            bVar4 = (**(code **)(*piVar1 + 0xbc))();
            if ((bVar4 & 2) == 2) {
              (**(code **)(*piVar1 + 0x94))(1);
              cVar3 = FUN_0074dcb0();
              if (cVar3 == '\0') {
                uVar8 = (**(code **)(*param_2 + 0xd4))();
                FUN_0074dc70(uVar8);
              }
            }
          }
        }
      }
      return 1;
    }
  }
  return 0;
}


