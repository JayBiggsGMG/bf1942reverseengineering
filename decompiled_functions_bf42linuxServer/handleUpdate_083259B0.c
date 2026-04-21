// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x083259B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Projectile::handleUpdate(float, unsigned int) */

void __thiscall
dice::ref2::world::Projectile::handleUpdate(Projectile *this,float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  ICompositeObject *pIVar14;
  undefined4 extraout_ECX;
  allocator *extraout_ECX_00;
  allocator *extraout_ECX_01;
  allocator *extraout_ECX_02;
  allocator *extraout_ECX_03;
  allocator *extraout_ECX_04;
  allocator *extraout_ECX_05;
  allocator *paVar15;
  allocator *extraout_ECX_06;
  allocator *extraout_ECX_07;
  allocator *extraout_ECX_08;
  allocator *extraout_ECX_09;
  allocator *extraout_ECX_10;
  undefined4 extraout_ECX_11;
  longdouble lVar16;
  longdouble lVar17;
  longdouble lVar18;
  undefined8 uVar19;
  undefined1 *puVar20;
  float local_190;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  allocator local_14c [16];
  int local_13c [4];
  Debug local_12c [16];
  ostream local_11c [224];
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_20;
  
  if (((param_2 & 4) == 0) && (this[0x10d] == (Projectile)0x0)) {
    iVar4 = *(int *)(this + 0x4c);
    if ((0.0 < *(float *)(iVar4 + 0x1c4)) &&
       ((piVar7 = *(int **)(this + 0x5c), piVar7 != (int *)0x0 &&
        (piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,geom::IID_IScaleable),
        piVar7 != (int *)0x0)))) {
      pfVar8 = (float *)(**(code **)(**(int **)(this + 0x60) + 0x38))(*(int **)(this + 0x60));
      fVar1 = *pfVar8;
      fVar2 = pfVar8[1];
      fVar3 = pfVar8[2];
      lVar16 = (longdouble)io::System::getExactTime();
      lVar17 = (longdouble)SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
      local_20 = (float)((lVar16 - (longdouble)*(float *)(this + 0x120)) * lVar17 *
                        (longdouble)_DAT_08695f60);
      lVar17 = lVar17 / (longdouble)*(float *)(iVar4 + 0x1c4);
      lVar16 = (longdouble)local_20;
      uVar9 = extraout_ECX;
      if (lVar17 < lVar16) {
        (**(code **)(*(int *)this + 0x2c))(this,0,0x1000);
        lVar16 = (longdouble)(float)lVar17;
        uVar9 = extraout_ECX_11;
      }
      local_34 = (float)lVar16;
      local_3c = 0x41200000;
      local_38 = 0x41200000;
      (**(code **)(*piVar7 + 0xc))(piVar7,&local_3c,uVar9,uVar9);
    }
    fVar1 = *(float *)(iVar4 + 0x168);
    if ((0.0 < fVar1) && (*(float *)(iVar4 + 0x1a0) < (float)_mWorldTime - *(float *)(this + 0x124))
       ) {
      piVar7 = *(int **)(this + 0x60);
      local_190 = 0.0;
      if (piVar7 != (int *)0x0) {
        lVar16 = (longdouble)(**(code **)(*piVar7 + 0xa0))(piVar7);
        local_190 = (float)lVar16;
      }
      uVar9 = (**(code **)(*(int *)this + 0x38))(this);
      piVar7 = (int *)(**(code **)(*objectManager + 0x74))(objectManager);
      ObjectFlagPredicator::ObjectFlagPredicator((ObjectFlagPredicator *)&local_3c,0x2000000);
      (**(code **)(*objectManager + 0x30))
                (objectManager,uVar9,*(undefined4 *)(iVar4 + 0x168),piVar7,
                 (ObjectFlagPredicator *)&local_3c);
      piVar10 = (int *)(**(code **)(*playerManager + 0x18))
                                 (playerManager,*(undefined4 *)(this + 0x108));
      paVar15 = extraout_ECX_00;
      if ((piVar10 != (int *)0x0) &&
         (iVar11 = (**(code **)(*piVar10 + 0x3c))(piVar10), paVar15 = extraout_ECX_01, iVar11 != 0))
      {
        pIVar14 = (ICompositeObject *)(**(code **)(*piVar10 + 0x3c))(piVar10);
        getRootParent(pIVar14);
        paVar15 = extraout_ECX_10;
      }
      piVar10 = (int *)*piVar7;
      if (piVar10 != (int *)piVar7[1]) {
        do {
          piVar5 = (int *)*piVar10;
          if ((piVar5 != (int *)0x0) &&
             (iVar11 = (**(code **)(*piVar5 + 0x28))(piVar5,0xc4a4,0xc4a4,paVar15),
             paVar15 = extraout_ECX_02, iVar11 != 0)) {
            uVar19 = (**(code **)(*(int *)piVar5[0x13] + 0xc))((int *)piVar5[0x13]);
            uVar9 = (undefined4)((ulonglong)uVar19 >> 0x20);
            paVar15 = extraout_ECX_03;
            if ((int)uVar19 != CID_BFSoldierTemplate) {
              piVar6 = (int *)piVar5[0x18];
              if (piVar6 == (int *)0x0) {
                std::string::string((string *)local_13c,"",local_14c);
                paVar15 = (allocator *)&local_16c;
                puVar20 = &DAT_08663f96;
                std::string::string((string *)&local_15c,"",paVar15);
                Debug::Debug(local_12c,4,(string *)&local_15c,0,local_13c,puVar20,paVar15,uVar9);
                std::operator<<(local_11c,"No physicsNodeComp!");
                Debug::~Debug(local_12c);
                LOCK();
                piVar5 = (int *)((int)local_15c + -4);
                iVar11 = *piVar5;
                *piVar5 = *piVar5 + -1;
                UNLOCK();
                if (iVar11 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)((int)local_15c + -0xc));
                }
                paVar15 = (allocator *)(local_13c[0] + -0xc);
                LOCK();
                piVar5 = (int *)(local_13c[0] + -4);
                iVar11 = *piVar5;
                *piVar5 = *piVar5 + -1;
                UNLOCK();
                if (iVar11 < 1) {
                  std::string::_Rep::_M_destroy(paVar15);
                  paVar15 = extraout_ECX_09;
                }
              }
              else {
                lVar17 = (longdouble)(**(code **)(*piVar6 + 0xa0))(piVar6);
                lVar18 = (longdouble)
                         (**(code **)(**(int **)(this + 0x60) + 0xc4))(*(int **)(this + 0x60));
                lVar16 = (longdouble)0;
                if ((byte)(lVar18 < lVar16 |
                           (byte)((ushort)((ushort)(NAN(lVar18) || NAN(lVar16)) << 10) >> 8) |
                          (byte)((ushort)((ushort)(lVar18 == lVar16) << 0xe) >> 8)) == 0x40) {
                  lVar16 = (longdouble)(**(code **)(*piVar6 + 0xa0))(piVar6);
                  paVar15 = extraout_ECX_06;
                  if (((longdouble)local_190 < lVar16) && (lVar16 <= (longdouble)_DAT_08674b9c)) {
                    pfVar8 = (float *)(**(code **)(*piVar5 + 0x38))(piVar5);
                    pfVar13 = (float *)(**(code **)(*(int *)this + 0x38))(this);
                    local_16c = *pfVar8 - *pfVar13;
                    local_168 = pfVar8[1] - pfVar13[1];
                    local_164 = pfVar8[2] - pfVar13[2];
                    paVar15 = extraout_ECX_07;
                    local_15c = local_16c;
                    local_158 = local_168;
                    local_154 = local_164;
                    if (local_164 * local_164 + local_16c * local_16c + local_168 * local_168 <=
                        fVar1 * fVar1) {
                      pfVar8 = (float *)(**(code **)(*piVar6 + 0x38))(piVar6);
                      fVar2 = pfVar8[2] * pfVar8[2] + pfVar8[1] * pfVar8[1] + *pfVar8 * *pfVar8;
                      paVar15 = extraout_ECX_08;
                      fVar3 = _DAT_08695f58;
                      goto LAB_08325ca3;
                    }
                  }
                }
                else {
                  paVar15 = extraout_ECX_04;
                  if (_DAT_08695f5c <= (float)lVar17) {
                    iVar11 = (**(code **)(*piVar5 + 0x38))(piVar5);
                    iVar12 = (**(code **)(*(int *)this + 0x38))(this);
                    fVar2 = *(float *)(iVar4 + 0x168);
                    paVar15 = extraout_ECX_05;
                    fVar3 = ABS(*(float *)(iVar12 + 4) - *(float *)(iVar11 + 4));
LAB_08325ca3:
                    if (fVar3 <= fVar2) {
                      detonate(this);
                      return;
                    }
                  }
                }
              }
            }
          }
          piVar10 = piVar10 + 1;
        } while (piVar10 != (int *)piVar7[1]);
      }
    }
  }
  return;
}

