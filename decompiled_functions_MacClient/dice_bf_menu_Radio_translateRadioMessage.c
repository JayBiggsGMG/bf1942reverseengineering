/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Radio::translateRadioMessage
 * Entry: 0043ce34
 * Naming: semantic
 */


/* dice::bf::menu::Radio::translateRadioMessage() */

void dice::bf::menu::Radio::translateRadioMessage(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int *piVar9;
  uint unaff_r19;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  
  iVar6 = FUN_007a44c0();
  piVar7 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
  iVar5 = bfMenu;
  if ((((*(int *)(iVar6 + 0xc) == 0x32) && (piVar7 != (int *)0x0)) && (*(int *)(iVar6 + 0x14) != -1)
      ) && ((piVar7 != (int *)0x0 && (*(char *)((int)piVar7 + 0x89) != '\0')))) {
    dVar14 = -1.0;
    piVar10 = (int *)0x0;
    piVar11 = (int *)(bfMenu + 0x4bc);
    for (uVar12 = 0; uVar12 < *(uint *)(iVar5 + 0x4c0); uVar12 = uVar12 + 1) {
      piVar1 = *(int **)(*piVar11 + uVar12 * 4);
      if (piVar1 != (int *)0x0) {
        pfVar8 = (float *)(**(code **)(*piVar1 + 0x30))(piVar1);
        fVar2 = *pfVar8;
        fVar3 = pfVar8[1];
        fVar4 = pfVar8[2];
        piVar9 = (int *)(**(code **)(*piVar7 + 0x3c))(piVar7);
        pfVar8 = (float *)(**(code **)(*piVar9 + 0x30))();
        dVar13 = (double)_sqrt((double)((fVar4 - pfVar8[2]) * (fVar4 - pfVar8[2]) +
                                       (fVar2 - *pfVar8) * (fVar2 - *pfVar8) +
                                       (fVar3 - pfVar8[1]) * (fVar3 - pfVar8[1])));
        if ((dVar14 < 0.0) || ((double)(float)dVar13 < dVar14)) {
          dVar14 = (double)(float)dVar13;
          unaff_r19 = uVar12;
          piVar10 = piVar1;
        }
      }
    }
    if (piVar10 != (int *)0x0) {
      *(uint *)(iVar6 + 0xc) = unaff_r19 + 0x16;
    }
  }
  FUN_007a450c();
  return;
}


