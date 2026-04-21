// Original: updateInformation
// Cleaned: updateInformation
// Address: 0x08659B40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SAIMap::updateInformation(dice::bf::ai::Information*, dice::bf::ai::SAI*, int) */

void __thiscall
dice::bf::ai::SAIMap::updateInformation(SAIMap *this,Information *param_1,SAI *param_2,int param_3)

{
  float *pfVar1;
  char *pcVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float fVar6;
  bool bVar7;
  char cVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  AIObjectUnit *this_00;
  int iVar14;
  bool bVar15;
  longdouble extraout_ST0;
  longdouble lVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  float fVar19;
  float local_1bc;
  float local_1b8;
  char local_1af;
  char local_1ae;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int *local_1a0;
  int local_194;
  int local_190 [81];
  float local_4c [6];
  float local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  puVar9 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
  local_2c = *puVar9;
  local_28 = puVar9[1];
  local_24 = puVar9[2];
  cVar8 = getSquareId(this,&local_194,local_190,local_2c,local_28,local_24);
  if (cVar8 != '\x01') {
    return;
  }
  local_1a0 = (int *)0x0;
  pfVar1 = (float *)(*(int *)(this + param_3 * 4 + 0x78) +
                    (local_190[0] * *(int *)(this + 8) + local_194) * 0x28);
  if (param_1 != (Information *)0xffffffdc) {
    local_1a0 = *(int **)(param_1 + 0x24);
  }
  local_1a4 = 0;
  if (param_1 != (Information *)0xffffffdc) {
    local_1a4 = *(int *)(param_1 + 0x28);
  }
  local_1a8 = 0;
  if (param_1 != (Information *)0xffffffdc) {
    local_1a8 = *(int *)(param_1 + 0x2c);
  }
  local_1ac = 0;
  if (param_1 != (Information *)0xffffffdc) {
    local_1ac = *(int *)(param_1 + 0x30);
  }
  bVar15 = local_1a8 != 0;
  local_34 = 0.0;
  iVar14 = *(int *)param_2;
  uVar10 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  local_1ae = (**(code **)(iVar14 + 0x30))(param_2,uVar10);
  iVar14 = *(int *)param_2;
  uVar10 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  local_1af = (**(code **)(iVar14 + 0x2c))(param_2,uVar10);
  bVar7 = false;
  if ((local_1ae == '\0') && (local_1af == '\0')) {
    bVar7 = true;
  }
  if (bVar7) {
    iVar14 = *(int *)((*(int **)(this + *(int *)(this + 0x40) * 4 + 0x70))[2] +
                     (**(int **)(this + *(int *)(this + 0x40) * 4 + 0x70) * local_190[0] + local_194
                     ) * 4);
    if (iVar14 == 1) {
LAB_0865a7ab:
      local_1af = '\x01';
    }
    else if (iVar14 < 2) {
      if (iVar14 == 0) {
        local_1ae = '\x01';
      }
    }
    else if (iVar14 == 2) goto LAB_0865a7ab;
LAB_08659ce3:
    fVar6 = _DAT_0866ebcc;
  }
  else {
    if (local_1ac == 0) goto LAB_08659ce3;
    piVar5 = *(int **)(*(int *)(local_1ac + 4) + 0x20);
    this_00 = (AIObjectUnit *)(**(code **)(*piVar5 + 0x98))(piVar5,3,local_1ac,local_1ac);
    cVar8 = AIObjectUnit::isOccupied(this_00);
    fVar6 = 1.0;
    if (cVar8 == '\0') goto LAB_08659ce3;
  }
  if (local_1ac != 0) {
    iVar14 = 0;
    do {
      iVar11 = (**(code **)(*IAISettings::instance + 0x30))(IAISettings::instance);
      if (iVar14 < iVar11) {
        fVar3 = *(float *)(*(int *)(local_1ac + 8) + iVar14 * 4);
      }
      else {
        fVar3 = 0.0;
      }
      local_4c[iVar14] = fVar3;
      if (fVar3 <= 0.0) {
        fVar3 = 0.0;
      }
      local_4c[iVar14] = fVar3;
      local_34 = fVar3 + local_34;
      iVar14 = iVar14 + 1;
    } while (iVar14 < 6);
    if (local_34 < 0.0) {
      return;
    }
  }
  fVar3 = *pfVar1;
  if (bVar7) goto LAB_08659e97;
  if (local_1ac != 0) {
    if (local_1ae == '\0') {
      iVar11 = *(int *)(this + 4);
      iVar14 = *(int *)(*(int *)(this + 0x88) + 0x18);
    }
    else {
      iVar11 = *(int *)(this + 4);
      iVar14 = *(int *)(*(int *)(this + 0x88) + 0x14);
    }
    pcVar2 = (char *)(iVar11 * local_190[0] + local_194 + iVar14);
    *pcVar2 = *pcVar2 + '\x01';
  }
  if (local_1ae == '\0') {
    if (local_1af != '\0') {
      pfVar13 = (float *)((*(int **)(this + param_3 * 4 + 100))[2] +
                         (**(int **)(this + param_3 * 4 + 100) * local_190[0] + local_194) * 4);
      *pfVar13 = local_34 + *pfVar13;
      iVar14 = *(int *)(this + param_3 * 4 + 0x34);
      goto LAB_0865a73b;
    }
  }
  else {
    pfVar13 = (float *)((*(int **)(this + param_3 * 4 + 0x5c))[2] +
                       (**(int **)(this + param_3 * 4 + 0x5c) * local_190[0] + local_194) * 4);
    *pfVar13 = local_34 + *pfVar13;
    iVar14 = *(int *)(this + param_3 * 4 + 0x2c);
LAB_0865a73b:
    lVar16 = (longdouble)(**(code **)(*(int *)param_1 + 0x18))(param_1);
    *(float *)(iVar14 + 0x34) = (float)(lVar16 * (longdouble)*(float *)(iVar14 + 0x34));
  }
  if (local_1ac != 0) {
    if (local_1ae == '\0') {
      if (local_1af == '\0') goto LAB_08659e97;
      iVar14 = *(int *)(this + param_3 * 4 + 0x34);
      local_1bc = 0.0;
      for (iVar11 = 0; iVar12 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance),
          iVar11 < iVar12; iVar11 = iVar11 + 1) {
        local_1bc = local_1bc + *(float *)(*(int *)(local_1ac + 0xc) + iVar11 * 4);
      }
      iVar11 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance);
      *(float *)(iVar14 + 0x38) = local_1bc / (float)iVar11 + *(float *)(iVar14 + 0x38);
      *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x3c) =
           *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x3c) + **(float **)(local_1ac + 0xc);
      iVar14 = *(int *)(this + param_3 * 4 + 0x34);
    }
    else {
      iVar14 = *(int *)(this + param_3 * 4 + 0x2c);
      local_1b8 = 0.0;
      for (iVar11 = 0; iVar12 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance),
          iVar11 < iVar12; iVar11 = iVar11 + 1) {
        local_1b8 = local_1b8 + *(float *)(*(int *)(local_1ac + 0xc) + iVar11 * 4);
      }
      iVar11 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance);
      *(float *)(iVar14 + 0x38) = local_1b8 / (float)iVar11 + *(float *)(iVar14 + 0x38);
      *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x3c) =
           *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x3c) + **(float **)(local_1ac + 0xc);
      iVar14 = *(int *)(this + param_3 * 4 + 0x2c);
    }
    *(float *)(iVar14 + 0x40) =
         *(float *)(iVar14 + 0x40) + *(float *)(*(int *)(local_1ac + 0xc) + 4);
  }
LAB_08659e97:
  iVar14 = 0;
  do {
    if ((*(uint *)(param_1 + 4) & 1 << ((byte)iVar14 & 0x1f)) == 0) goto switchD_08659eed_caseD_3;
    iVar11 = (**(code **)(*(int *)param_1 + 0x18))(param_1);
    fVar4 = (float)extraout_ST0;
    switch(iVar14) {
    case 0:
      uVar18 = 0x22;
      uVar10 = *(undefined4 *)(this + 0x8c);
      iVar12 = iVar11;
      goto LAB_08659f3e;
    case 1:
      fVar19 = fVar6 * *(float *)(param_1 + 0x18);
      uVar10 = 0x28;
      goto LAB_08659f09;
    case 2:
      fVar19 = *(float *)(param_1 + 0x18);
      uVar10 = 0x27;
      goto LAB_08659f78;
    case 4:
      if (local_1ae == '\0') {
        if (local_1af == '\0') break;
        cVar8 = bVar15 + '\x1b';
      }
      else {
        cVar8 = bVar15 + '\x15';
      }
      TemperatureTree::addTemperature
                (pfVar1,*(undefined4 *)(this + 0x8c),cVar8,local_4c,fVar6,fVar4,bVar15,bVar15);
      if (!bVar7) {
        if (local_1ae == '\0') {
          if (local_1af != '\0') {
            *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x10) =
                 local_4c[2] + *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x10);
            *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x1c) =
                 local_34 + *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x1c);
            *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x18) =
                 local_4c[5] + *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x18);
            *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x28) =
                 local_4c[2] + *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x28);
            fVar4 = 1.0;
            pfVar13 = (float *)((*(int **)(this + param_3 * 4 + 0x44))[2] +
                               (**(int **)(this + param_3 * 4 + 0x44) * local_190[0] + local_194) *
                               4);
            goto LAB_0865a0ab;
          }
        }
        else {
          pfVar13 = (float *)((*(int **)(this + param_3 * 4 + 0x44))[2] +
                             (**(int **)(this + param_3 * 4 + 0x44) * local_190[0] + local_194) * 4)
          ;
          *pfVar13 = *pfVar13 + 1.0;
          *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x10) =
               local_4c[2] + *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x10);
          *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x1c) =
               local_34 + *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x1c);
          *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x18) =
               local_4c[5] + *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x18);
          *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x28) =
               local_4c[2] + *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x28);
        }
      }
      break;
    case 5:
      if (local_1ae == '\0') {
        if (local_1af == '\0') break;
        cVar8 = bVar15 + '\x17';
      }
      else {
        cVar8 = bVar15 + '\x11';
      }
      TemperatureTree::addTemperature
                (pfVar1,*(undefined4 *)(this + 0x8c),cVar8,local_4c,fVar6,fVar4,bVar15,bVar15);
      if (!bVar7) {
        if (local_1ae == '\0') {
          if (local_1af != '\0') {
            *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x18) =
                 local_4c[5] + *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x18);
            *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x28) =
                 local_4c[2] + *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x28);
            pfVar13 = (float *)((*(int **)(this + param_3 * 4 + 0x44))[2] +
                               (**(int **)(this + param_3 * 4 + 0x44) * local_190[0] + local_194) *
                               4);
            fVar4 = *pfVar13 - _DAT_08674bc4;
            goto LAB_0865a17c;
          }
        }
        else {
          *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x18) =
               local_4c[5] + *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x18);
          *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x28) =
               local_4c[2] + *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x28);
          pfVar13 = (float *)((*(int **)(this + param_3 * 4 + 0x44))[2] +
                             (**(int **)(this + param_3 * 4 + 0x44) * local_190[0] + local_194) * 4)
          ;
          fVar4 = _DAT_08674bc4 + *pfVar13;
LAB_0865a17c:
          *pfVar13 = fVar4;
        }
        uVar17 = (**(code **)(*local_1a0 + 0x40))(local_1a0);
        iVar11 = (int)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 == 2) {
          if (local_1ae == '\0') {
            if (local_1af == '\0') goto LAB_0865a195;
            iVar12 = *(int *)(this + param_3 * 4 + 0x34);
            iVar11 = param_3;
          }
          else {
            iVar12 = *(int *)(this + param_3 * 4 + 0x2c);
          }
          *(float *)(iVar12 + 0x2c) = local_4c[2] + *(float *)(iVar12 + 0x2c);
        }
LAB_0865a195:
        if ((bVar15) &&
           (piVar5 = *(int **)(*(int *)(local_1a8 + 4) + 0x20),
           iVar11 = (**(code **)(*piVar5 + 0x98))(piVar5,2,iVar11,iVar11),
           *(float *)(this + 0x3c) <= *(float *)(*(int *)(iVar11 + 0x14) + 8))) {
          if (local_1ae == '\0') {
            if (local_1af == '\0') break;
            iVar11 = *(int *)(this + param_3 * 4 + 0x34);
          }
          else {
            iVar11 = *(int *)(this + param_3 * 4 + 0x2c);
          }
          *(float *)(iVar11 + 0x30) = local_34 + *(float *)(iVar11 + 0x30);
        }
      }
      break;
    case 6:
      if (local_1ae == '\0') {
        if (local_1af == '\0') break;
        cVar8 = bVar15 + '\x19';
      }
      else {
        cVar8 = bVar15 + '\x13';
      }
      TemperatureTree::addTemperature
                (pfVar1,*(undefined4 *)(this + 0x8c),cVar8,local_4c,fVar6,fVar4,bVar15,bVar15);
      if (!bVar7) {
        if (local_1ae == '\0') {
          if (local_1af == '\0') break;
          iVar11 = (**(code **)(*local_1a0 + 0x40))(local_1a0);
          if (iVar11 == 3) {
            *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 4) =
                 local_4c[3] + *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 4);
          }
          *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0xc) =
               local_34 + *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0xc);
          *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x18) =
               local_4c[5] + *(float *)(*(int *)(this + param_3 * 4 + 0x34) + 0x18);
          pfVar13 = (float *)((*(int **)(this + param_3 * 4 + 0x44))[2] +
                             (**(int **)(this + param_3 * 4 + 0x44) * local_190[0] + local_194) * 4)
          ;
          fVar4 = _DAT_08674604;
LAB_0865a0ab:
          fVar4 = *pfVar13 - fVar4;
        }
        else {
          iVar11 = (**(code **)(*local_1a0 + 0x40))(local_1a0);
          if (iVar11 == 3) {
            *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 4) =
                 local_4c[3] + *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 4);
          }
          *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0xc) =
               local_34 + *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0xc);
          *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x18) =
               local_4c[5] + *(float *)(*(int *)(this + param_3 * 4 + 0x2c) + 0x18);
          pfVar13 = (float *)((*(int **)(this + param_3 * 4 + 0x44))[2] +
                             (**(int **)(this + param_3 * 4 + 0x44) * local_190[0] + local_194) * 4)
          ;
          fVar4 = _DAT_08674604 + *pfVar13;
        }
        *pfVar13 = fVar4;
      }
      break;
    case 7:
      piVar5 = *(int **)(*(int *)(local_1a4 + 4) + 0x20);
      iVar11 = local_1a4;
      iVar12 = local_1a4;
      (**(code **)(*piVar5 + 0x98))(piVar5,0,local_1a4,local_1a4);
      uVar18 = 0x25;
      uVar10 = *(undefined4 *)(this + 0x8c);
LAB_08659f3e:
      TemperatureTree::addTemperature(pfVar1,uVar10,uVar18,local_4c,fVar6,fVar4,iVar11,iVar12);
      break;
    case 8:
      fVar19 = *(float *)(param_1 + 0x18);
      uVar10 = 0x23;
LAB_0865a490:
      fVar19 = fVar19 * fVar6;
      uVar18 = *(undefined4 *)(this + 0x8c);
      goto LAB_08659f13;
    case 9:
      if (((local_1a8 != 0) && (((byte)param_1[4] & 0x40) != 0)) && (!bVar7)) {
        if (local_1ae == '\0') {
          if (local_1af == '\0') goto LAB_0865a4d1;
          pfVar13 = *(float **)(this + param_3 * 4 + 0x34);
        }
        else {
          pfVar13 = *(float **)(this + param_3 * 4 + 0x2c);
        }
        *pfVar13 = *pfVar13 + 1.0;
      }
LAB_0865a4d1:
      fVar19 = fVar6 * *(float *)(param_1 + 0x18);
      uVar10 = 0x21;
      goto LAB_08659f09;
    case 10:
      if (((local_1a8 != 0) && (((byte)param_1[4] & 0x40) != 0)) && (!bVar7)) {
        if (local_1ae == '\0') {
          if (local_1af == '\0') break;
          iVar11 = *(int *)(this + param_3 * 4 + 0x34);
        }
        else {
          iVar11 = *(int *)(this + param_3 * 4 + 0x2c);
        }
        *(float *)(iVar11 + 8) = *(float *)(iVar11 + 8) + 1.0;
      }
      break;
    case 0xb:
      uVar10 = 9;
      if (local_1ae == '\0') {
        if (local_1af == '\0') break;
        uVar10 = 10;
      }
      TemperatureTree::addTemperature
                (pfVar1,*(undefined4 *)(this + 0x8c),uVar10,local_4c,fVar6,fVar4,iVar11,iVar11);
      if (!bVar7) {
        if (local_1ae == '\0') {
          if (local_1af == '\0') break;
          iVar11 = *(int *)(this + param_3 * 4 + 0x34);
        }
        else {
          iVar11 = *(int *)(this + param_3 * 4 + 0x2c);
        }
        *(float *)(iVar11 + 0x24) = local_34 + *(float *)(iVar11 + 0x24);
      }
      break;
    case 0xf:
      fVar19 = fVar6 * *(float *)(param_1 + 0x18);
      uVar10 = 0x1f;
LAB_08659f09:
      uVar18 = *(undefined4 *)(this + 0x8c);
LAB_08659f13:
      TemperatureTree::addTemperature(pfVar1,uVar18,uVar10,fVar19,fVar4);
      break;
    case 0x16:
      if (!bVar7) {
        if (local_1ae == '\0') {
          if (local_1af == '\0') break;
          iVar11 = *(int *)(this + param_3 * 4 + 0x34);
        }
        else {
          iVar11 = *(int *)(this + param_3 * 4 + 0x2c);
        }
        *(float *)(iVar11 + 0x20) = local_34 + *(float *)(iVar11 + 0x20);
      }
      break;
    case 0x1d:
      fVar19 = *(float *)(param_1 + 0x18);
      if (local_1ae == '\0') {
        uVar10 = 4;
        goto LAB_0865a490;
      }
      uVar10 = 3;
LAB_08659f78:
      fVar19 = fVar19 * fVar6;
      uVar18 = *(undefined4 *)(this + 0x8c);
      goto LAB_08659f13;
    }
switchD_08659eed_caseD_3:
    iVar14 = iVar14 + 1;
    if (0x1d < iVar14) {
      *(float *)(param_1 + 0x14) = *pfVar1 - fVar3;
      return;
    }
  } while( true );
}

