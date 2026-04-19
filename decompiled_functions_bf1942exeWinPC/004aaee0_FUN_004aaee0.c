// Function: FUN_004aaee0
// Address: 004aaee0


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004aaee0(int *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float in_stack_00000028;
  float in_stack_00000030;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  float in_stack_00000080;
  float in_stack_00000084;
  float in_stack_00000088;
  float in_stack_0000008c;
  float in_stack_000000cc;
  uint in_stack_000000e8;
  uint in_stack_000000ec;
  undefined4 uVar16;
  int aiStack_10 [4];
  
  uVar10 = in_stack_000000e8;
  piVar12 = param_2;
  if ((((in_stack_000000e8 & 0x400) != 0) && (_DAT_008c4220 < in_stack_00000030)) &&
     ((iVar4 = param_2[0x29], iVar3 = (**(code **)(*param_2 + 0x38))(), iVar4 != iVar3 ||
      (*(char *)((int)param_1 + 0x6e) != '\0')))) {
    FUN_004aabb0(piVar12,0);
  }
  if (((uVar10 & 0x100) == 0) || (in_stack_00000028 <= _DAT_008c4220)) {
    *(undefined1 *)(piVar12 + 0x61) = 0;
  }
  else {
    iVar4 = (**(code **)(*piVar12 + 0x38))();
    if (iVar4 != 0) {
      piVar5 = (int *)(**(code **)(*piVar12 + 0x38))();
      (**(code **)(*piVar5 + 0x98))(6,piVar12);
    }
    *(undefined1 *)(piVar12 + 0x61) = 1;
  }
  if (((uVar10 & 0x800000) == 0) || (in_stack_00000064 <= _DAT_008c4220)) {
    *(undefined1 *)((int)piVar12 + 0x185) = 0;
  }
  else {
    iVar4 = (**(code **)(*piVar12 + 0x38))();
    if (iVar4 != 0) {
      piVar5 = (int *)(**(code **)(*piVar12 + 0x38))();
      (**(code **)(*piVar5 + 0x98))(7,piVar12);
    }
    *(undefined1 *)((int)piVar12 + 0x185) = 1;
  }
  if (((uVar10 & 0x2000000) != 0) && (_DAT_008c4220 < in_stack_0000006c)) {
    iVar4 = (**(code **)(*piVar12 + 0x38))();
    iVar4 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))();
    if (iVar4 == DAT_008dcd10) {
      (**(code **)(*piVar12 + 0x38))();
      cVar2 = FUN_004f6fc0();
      if ((((cVar2 != '\0') && (_DAT_008dba48 < _DAT_009a2160 - *(double *)(piVar12 + 0x2e))) &&
          (piVar5 = (int *)(**(code **)(*piVar12 + 0x38))(), piVar5 != (int *)0x0)) &&
         (iVar4 = (**(code **)(*piVar5 + 8))(DAT_008dcc5c), iVar4 != 0)) {
        piVar5 = (int *)(**(code **)(*piVar12 + 0x38))();
        uVar16 = 0x3f8ccccd;
        (**(code **)(*piVar5 + 0x34))(0x3f8ccccd);
        FUN_004aa090(uVar16);
        iVar4 = FUN_0040bcf0();
        if (iVar4 != 0) {
          (**(code **)(*piVar12 + 0x38))();
          piVar5 = (int *)FUN_004a8170();
          piVar6 = (int *)FUN_0040bcf0();
          iVar4 = (**(code **)(*piVar6 + 0x20))();
          iVar3 = (**(code **)(*piVar5 + 0x24))();
          uVar10 = in_stack_000000e8;
          if (iVar3 == iVar4) {
            iVar4 = *param_1;
            uVar16 = (**(code **)(*piVar12 + 0x38))(1);
            uVar16 = FUN_00406820(piVar12,uVar16);
            (**(code **)(iVar4 + 0x40))(uVar16);
            *(double *)(piVar12 + 0x2e) = _DAT_009a2160;
            uVar10 = in_stack_000000e8;
          }
        }
      }
    }
  }
  if ((((uVar10 & 0x1000000) != 0) && (_DAT_008c4220 < in_stack_00000068)) &&
     (iVar4 = (**(code **)(*piVar12 + 0x38))(), iVar4 != 0)) {
    piVar5 = (int *)(**(code **)(*piVar12 + 0x38))();
    (**(code **)(*piVar5 + 0x98))(9,piVar12);
  }
  uVar15 = in_stack_000000ec;
  if (((in_stack_000000ec & 0x20000) == 0) || (in_stack_000000cc <= _DAT_008c4220)) {
    *(undefined1 *)(piVar12 + 0x34) = 0;
  }
  else {
    *(undefined1 *)(piVar12 + 0x34) = 1;
  }
  iVar4 = piVar12[0x26];
  iVar3 = (**(code **)(*piVar12 + 0x38))();
  if (iVar4 == iVar3) {
    if ((((uVar10 & 0x4000) != 0) && (_DAT_008c4220 < in_stack_00000040)) &&
       (iVar4 = (**(code **)(*piVar12 + 0x38))(), iVar4 != 0)) {
      piVar5 = (int *)(**(code **)(*piVar12 + 0x38))();
      (**(code **)(*piVar5 + 0x98))(10,piVar12);
    }
    if ((((uVar10 & 0x8000) != 0) && (_DAT_008c4220 < in_stack_00000044)) &&
       (iVar4 = (**(code **)(*piVar12 + 0x38))(), iVar4 != 0)) {
      piVar5 = (int *)(**(code **)(*piVar12 + 0x38))();
      (**(code **)(*piVar5 + 0x98))(0xb,piVar12);
    }
    if ((((uVar10 & 0x10000) != 0) && (_DAT_008c4220 < in_stack_00000048)) &&
       (iVar4 = (**(code **)(*piVar12 + 0x38))(), iVar4 != 0)) {
      piVar5 = (int *)(**(code **)(*piVar12 + 0x38))();
      (**(code **)(*piVar5 + 0x98))(0xc,piVar12);
    }
    if ((((uVar10 & 0x20000) != 0) && (_DAT_008c4220 < in_stack_0000004c)) &&
       (iVar4 = (**(code **)(*piVar12 + 0x38))(), iVar4 != 0)) {
      piVar5 = (int *)(**(code **)(*piVar12 + 0x38))();
      (**(code **)(*piVar5 + 0x98))(0xd,piVar12);
    }
    if ((((uVar10 & 0x40000) != 0) && (_DAT_008c4220 < in_stack_00000050)) &&
       (iVar4 = (**(code **)(*piVar12 + 0x38))(), iVar4 != 0)) {
      piVar5 = (int *)(**(code **)(*piVar12 + 0x38))();
      (**(code **)(*piVar5 + 0x98))(0xe,piVar12);
    }
    if ((((uVar10 & 0x80000) != 0) && (_DAT_008c4220 < in_stack_00000054)) &&
       (iVar4 = (**(code **)(*piVar12 + 0x38))(), iVar4 != 0)) {
      piVar5 = (int *)(**(code **)(*piVar12 + 0x38))();
      (**(code **)(*piVar5 + 0x98))(0xf,piVar12);
    }
    if ((((uVar10 & 0x100000) != 0) && (_DAT_008c4220 < in_stack_00000058)) &&
       (iVar4 = (**(code **)(*piVar12 + 0x38))(), iVar4 != 0)) {
      piVar5 = (int *)(**(code **)(*piVar12 + 0x38))();
      (**(code **)(*piVar5 + 0x98))(0x10,piVar12);
    }
    if ((((uVar10 & 0x200000) != 0) && (_DAT_008c4220 < in_stack_0000005c)) &&
       (iVar4 = (**(code **)(*piVar12 + 0x38))(), iVar4 != 0)) {
      piVar5 = (int *)(**(code **)(*piVar12 + 0x38))();
      (**(code **)(*piVar5 + 0x98))(0x11,piVar12);
    }
    uVar13 = uVar15;
    uVar14 = uVar10;
    if ((((uVar10 & 0x400000) != 0) && (_DAT_008c4220 < in_stack_00000060)) &&
       (iVar4 = (**(code **)(*piVar12 + 0x38))(), uVar13 = in_stack_000000ec,
       uVar14 = in_stack_000000e8, iVar4 != 0)) {
      piVar5 = (int *)(**(code **)(*piVar12 + 0x38))();
      (**(code **)(*piVar5 + 0x98))(0x12,piVar12);
      uVar13 = uVar15;
      uVar14 = uVar10;
    }
  }
  else {
    if (((uVar10 & 0x4000) == 0) || (in_stack_00000040 <= _DAT_008c4220)) {
      if (((uVar10 & 0x8000) == 0) || (in_stack_00000044 <= _DAT_008c4220)) {
        cVar2 = FUN_00407d60(0x10);
        if (cVar2 == '\0') {
          cVar2 = FUN_00407d60(0x11);
          if (cVar2 == '\0') {
            cVar2 = FUN_00407d60(0x12);
            if (cVar2 == '\0') {
              cVar2 = FUN_00407d60(0x13);
              if (cVar2 == '\0') {
                cVar2 = FUN_00407d60(0x14);
                if (cVar2 == '\0') {
                  cVar2 = FUN_00407d60(0x15);
                  if (cVar2 == '\0') {
                    cVar2 = FUN_00407d60(0x16);
                    uVar13 = in_stack_000000ec;
                    uVar14 = in_stack_000000e8;
                    if (cVar2 == '\0') goto LAB_004ab5dc;
                    piVar5 = (int *)0x8;
                  }
                  else {
                    piVar5 = (int *)0x7;
                  }
                }
                else {
                  piVar5 = (int *)0x6;
                }
              }
              else {
                piVar5 = (int *)0x5;
              }
            }
            else {
              piVar5 = (int *)0x4;
            }
          }
          else {
            piVar5 = (int *)0x3;
          }
        }
        else {
          piVar5 = (int *)0x2;
        }
      }
      else {
        piVar5 = (int *)0x1;
      }
    }
    else {
      piVar5 = (int *)0x0;
    }
    param_2 = piVar5;
    (**(code **)(*piVar12 + 0x38))();
    FUN_00508de0();
    piVar6 = (int *)FUN_00406840();
    uVar13 = in_stack_000000ec;
    uVar14 = in_stack_000000e8;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar12 + 0x38))();
      piVar7 = (int *)FUN_00406840();
      piVar8 = (int *)(**(code **)(*piVar7 + 0x2c))();
      uVar13 = in_stack_000000ec;
      uVar14 = in_stack_000000e8;
      if (piVar8 != piVar5) {
        iVar3 = (**(code **)(*piVar6 + 0x40))();
        iVar9 = (**(code **)(*piVar7 + 0x44))();
        iVar4 = *(int *)(iVar9 + 4);
        bVar1 = false;
        if ((iVar4 != 0) && (uVar10 = *(int *)(iVar9 + 8) - iVar4 >> 2, uVar10 != 0)) {
          for (uVar15 = 0; uVar15 < uVar10; uVar15 = uVar15 + 1) {
            if (*(int **)(iVar4 + uVar15 * 4) == piVar5) {
              bVar1 = true;
            }
          }
          uVar13 = in_stack_000000ec;
          uVar14 = in_stack_000000e8;
          if (!bVar1) goto LAB_004ab5dc;
        }
        FUN_0063c8a0(aiStack_10,&param_2);
        uVar13 = in_stack_000000ec;
        uVar14 = in_stack_000000e8;
        if (aiStack_10[0] != *(int *)(iVar3 + 4)) {
          piVar5 = *(int **)(aiStack_10[0] + 0x10);
          cVar2 = (**(code **)(*piVar5 + 0x14))();
          if (cVar2 == '\0') {
            piVar12[0x33] = 0;
            (**(code **)(*param_1 + 0x70))(piVar12,0);
            piVar12[0x33] = 0;
            aiStack_10[3] = *param_1;
            uVar16 = FUN_00406820(0,0);
            (**(code **)(aiStack_10[3] + 0x6c))(piVar12,uVar16);
            uVar13 = in_stack_000000ec;
            uVar14 = in_stack_000000e8;
          }
          else {
            uVar13 = in_stack_000000ec;
            uVar14 = in_stack_000000e8;
            if (((((char)param_1[0x1b] != '\0') &&
                 (cVar2 = (**(code **)(*piVar12 + 0x58))(), uVar13 = in_stack_000000ec,
                 uVar14 = in_stack_000000e8, cVar2 == '\0')) &&
                (piVar5 = (int *)(**(code **)(*piVar5 + 0xc))(), uVar13 = in_stack_000000ec,
                uVar14 = in_stack_000000e8, piVar5 != (int *)0x0)) &&
               (cVar2 = (**(code **)(*piVar5 + 0x58))(), uVar13 = in_stack_000000ec,
               uVar14 = in_stack_000000e8, cVar2 != '\0')) {
              (**(code **)(*DAT_00a897d4 + 0x3c))(piVar12,piVar5);
              uVar13 = in_stack_000000ec;
              uVar14 = in_stack_000000e8;
            }
          }
        }
      }
    }
  }
LAB_004ab5dc:
  if (((uVar14 & 0x8000000) != 0) && (_DAT_008c4220 < in_stack_00000074)) {
    (**(code **)(*piVar12 + 0x38))();
    piVar5 = (int *)FUN_00406840();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x38))();
    }
  }
  if ((char)param_1[0x159] == '\0') {
    return;
  }
  if (((uVar14 & 0x4000000) == 0) || (in_stack_00000070 <= _DAT_008c4220)) goto LAB_004ab6e8;
  piVar5 = (int *)(**(code **)(*piVar12 + 0x34))();
  if ((*(char *)((int)param_1 + 0x565) == '\0') ||
     (iVar4 = (**(code **)(*piVar5 + 0x14))(), iVar4 != 3)) {
LAB_004ab6da:
    (**(code **)(*piVar12 + 0x34))();
  }
  else {
    cVar2 = (**(code **)(*piVar5 + 0x18))();
    if (cVar2 == '\0') {
      iVar4 = FUN_00406820();
      if (iVar4 == 0) goto LAB_004ab6e8;
      aiStack_10[1] = 0;
      aiStack_10[2] = 0;
      aiStack_10[3] = 0;
      cVar2 = FUN_004404f0(aiStack_10 + 1);
      if (cVar2 != '\0') {
        piVar5 = (int *)(**(code **)(*piVar12 + 0x34))();
        (**(code **)(*piVar5 + 0x10))(3,0,1);
        goto LAB_004ab6e8;
      }
      goto LAB_004ab6da;
    }
    (**(code **)(*piVar12 + 0x34))();
  }
  FUN_004a8190();
LAB_004ab6e8:
  if (((uVar14 & 0x40000000) != 0) && (_DAT_008c4220 < in_stack_00000080)) {
    piVar5 = (int *)(**(code **)(*piVar12 + 0x34))();
    if ((*(char *)((int)param_1 + 0x565) == '\0') ||
       (iVar4 = (**(code **)(*piVar5 + 0x14))(), iVar4 != 3)) {
      piVar5 = (int *)(**(code **)(*piVar12 + 0x34))();
      (**(code **)(*piVar5 + 0x10))(3,0,0);
    }
    else {
      puVar11 = (undefined4 *)(**(code **)(*piVar12 + 0x34))();
      param_2 = (int *)*puVar11;
      cVar2 = (**(code **)(*piVar5 + 0x18))();
      (*(code *)param_2[4])(3,0,'\x01' - (cVar2 != '\0'));
    }
  }
  if (((in_stack_000000e8 & 0x80000000) != 0) && (_DAT_008c4220 < in_stack_00000084)) {
    piVar5 = (int *)(**(code **)(*piVar12 + 0x34))();
    (**(code **)(*piVar5 + 0x10))(0xc,0,0);
  }
  if (((uVar13 & 1) != 0) && (_DAT_008c4220 < in_stack_00000088)) {
    piVar5 = (int *)(**(code **)(*piVar12 + 0x34))();
    (**(code **)(*piVar5 + 0x10))(0xd,0,0);
  }
  if (((uVar13 & 2) != 0) && (_DAT_008c4220 < in_stack_0000008c)) {
    piVar12 = (int *)(**(code **)(*piVar12 + 0x34))();
    (**(code **)(*piVar12 + 0x10))(0xe,0,0);
  }
  return;
}


