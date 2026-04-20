// Original: scanForEnemySonars
// Cleaned: scanForEnemySonars
// Address: 0x08328B10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::SonarObject::scanForEnemySonars() */

void __thiscall dice::ref2::world::SonarObject::scanForEnemySonars(SonarObject *this)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  IObject *pIVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  IObject *pIVar12;
  int *piVar13;
  undefined4 *puVar14;
  float *pfVar15;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int local_78;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_3c;
  undefined4 local_38;
  float local_34;
  ObjectFlagPredicator local_2c [28];
  
  piVar10 = (int *)(**(code **)(*objectManager + 0x74))(objectManager);
  ObjectFlagPredicator::ObjectFlagPredicator(local_2c,0x2000000);
  iVar11 = (**(code **)(*(int *)this + 0x40))(this);
  local_4c = *(float *)(iVar11 + 0x30);
  local_48 = *(undefined4 *)(iVar11 + 0x34);
  local_44 = *(float *)(iVar11 + 0x38);
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  (**(code **)(*objectManager + 0x30))
            (objectManager,&local_4c,*(undefined4 *)(*(int *)(this + 0x104) + 0x150),piVar10,
             local_2c);
  pIVar12 = (IObject *)getRootParent((ICompositeObject *)this);
  local_78 = -1;
  pfVar15 = &local_4c;
  piVar13 = (int *)0x0;
  if (pIVar12 != (IObject *)0x0) {
    piVar13 = (int *)(**(code **)(*(int *)pIVar12 + 8))
                               (pIVar12,IID_ICompositeObject,extraout_ECX,extraout_ECX);
  }
  while (pfVar9 = IID_IPlayerControlObject, piVar7 = piVar13, IID_IPlayerControlObject = pfVar9,
        piVar7 != (int *)0x0) {
    piVar13 = (int *)(**(code **)(*piVar7 + 8))(piVar7,pfVar9,piVar7,piVar7);
    pfVar15 = pfVar9;
    if (piVar13 != (int *)0x0) goto LAB_08328bfd;
    piVar3 = (int *)piVar7[0x14];
    piVar13 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      piVar13 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_ICompositeObject,piVar7,piVar7);
    }
  }
  piVar13 = (int *)0x0;
LAB_08328bfd:
  if (piVar13 != (int *)0x0) {
    local_78 = (**(code **)(*piVar13 + 0x74))(piVar13);
  }
  fVar1 = *(float *)(*(int *)(this + 0x104) + 0x150);
  puVar14 = (undefined4 *)*piVar10;
  if (puVar14 != (undefined4 *)piVar10[1]) {
    do {
      pIVar4 = (IObject *)*puVar14;
      if (((((pIVar4 != (IObject *)0x0) && (pIVar4 != pIVar12)) &&
           (iVar11 = (**(code **)(*(int *)pIVar4 + 0x28))(pIVar4,0xc4a4,0xc4a4,pfVar15), iVar11 != 0
           )) && ((pfVar15 = (float *)findSonarObject(pIVar4), pfVar15 != (float *)0x0 &&
                  (((uint)pfVar15[1] & 1) == 0)))) &&
         ((((uint)pfVar15[1] & 0x1000) != 0 && (*(char *)((int)pfVar15[0x41] + 0x154) == '\0')))) {
        piVar13 = (int *)0x0;
        uVar8 = extraout_ECX_00;
        if (pIVar4 != (IObject *)0x0) {
          piVar13 = (int *)(**(code **)(*(int *)pIVar4 + 8))
                                     (pIVar4,IID_ICompositeObject,extraout_ECX_00,extraout_ECX_00);
          uVar8 = extraout_ECX_01;
        }
        while (piVar7 = piVar13, piVar7 != (int *)0x0) {
          piVar13 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_IPlayerControlObject,uVar8,uVar8);
          if (piVar13 != (int *)0x0) goto LAB_08328d0e;
          piVar3 = (int *)piVar7[0x14];
          piVar13 = (int *)0x0;
          uVar8 = extraout_ECX_02;
          if (piVar3 != (int *)0x0) {
            piVar13 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_ICompositeObject,piVar7,piVar7);
            uVar8 = extraout_ECX_03;
          }
        }
        piVar13 = (int *)0x0;
LAB_08328d0e:
        if ((piVar13 == (int *)0x0) ||
           (iVar11 = (**(code **)(*piVar13 + 0x74))(piVar13), local_78 != iVar11)) {
          iVar11 = (**(code **)((int)*pfVar15 + 0x40))(pfVar15);
          local_4c = local_3c - *(float *)(iVar11 + 0x30);
          local_44 = local_34 - *(float *)(iVar11 + 0x38);
          local_48 = 0;
          fVar5 = local_4c * local_4c + 0.0 + local_44 * local_44;
          if (fVar5 <= fVar1 * fVar1) {
            fVar5 = SQRT(fVar5) / *(float *)(*(int *)(this + 0x104) + 0x150);
            fVar6 = fVar5 + fVar5;
            if (fVar6 <= _DAT_08679270) {
              fVar6 = _DAT_08679270;
            }
            fVar2 = *(float *)(this + 0x10c);
            if (((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                       (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40) ||
               (fVar6 < fVar2)) {
              *(float *)(this + 0x10c) = fVar6;
              if (*(int **)(this + 0xf8) != (int *)0x0) {
                fVar6 = _DAT_08665fa0;
                if (_DAT_08665fa0 < fVar5) {
                  fVar6 = fVar5;
                }
                (**(code **)(**(int **)(this + 0xf8) + 0x1c))
                          (*(undefined4 *)(this + 0xf8),0,fVar6,piVar7);
                (**(code **)(**(int **)(this + 0xf8) + 0x14))(*(int **)(this + 0xf8));
              }
            }
          }
        }
      }
      puVar14 = puVar14 + 1;
    } while (puVar14 != (undefined4 *)piVar10[1]);
  }
  return;
}

