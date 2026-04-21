// Original: updatePhysics
// Cleaned: updatePhysics
// Address: 0x082546B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsFloatingBundle::updatePhysics(float) */

void dice::ref2::world::PhysicsFloatingBundle::updatePhysics(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  ICompositeObject *pIVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  longdouble lVar14;
  longdouble lVar15;
  longdouble lVar16;
  longdouble lVar17;
  longdouble lVar18;
  undefined1 *puVar19;
  allocator *paVar20;
  float local_180;
  allocator local_16c [16];
  Debug local_15c [16];
  ostream local_14c [224];
  int local_6c;
  float local_68;
  undefined4 local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_2c;
  float local_28;
  int local_24;
  
  fVar1 = *(float *)((int)param_1 + 0xa0);
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
    piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x18))(param_1);
    (**(code **)(*piVar7 + 0xd4))(piVar7);
  }
  fVar1 = *(float *)((int)param_1 + 0xb0);
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
    *(float *)((int)param_1 + 0xac) = fVar1 + *(float *)((int)param_1 + 0xac);
    piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x18))(param_1);
    (**(code **)(*piVar7 + 0xd4))(piVar7);
  }
  iVar12 = *(int *)param_1;
  piVar7 = (int *)PhysicsNode::getRootNode((PhysicsNode *)param_1);
  uVar8 = (**(code **)(*piVar7 + 0xdc))(piVar7);
  (**(code **)(iVar12 + 0xd8))(param_1,uVar8);
  cVar6 = (**(code **)(*(int *)param_1 + 0xcc))(param_1);
  if (cVar6 == '\0') {
    local_2c = 0;
    local_28 = 0.0;
    local_24 = 0;
    piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x2c))(param_1);
    local_28 = (float)piVar7[1];
    local_2c = *piVar7;
    local_24 = piVar7[2];
    lVar14 = (longdouble)
             (**(code **)(*geom::terrainBase + 0x5c))(geom::terrainBase,local_2c,local_24);
    lVar15 = (longdouble)*(float *)(*(int *)((int)param_1 + 0x9c) + 0x1b4);
    lVar14 = ((((longdouble)local_28 - lVar15) - lVar14) +
             (longdouble)*(float *)((int)param_1 + 0xac)) / lVar15;
    local_180 = (float)lVar14;
    lVar14 = -(lVar14 * lVar15 - (longdouble)*(float *)((int)param_1 + 0xa0));
    if ((longdouble)1 < lVar14) {
      lVar14 = (longdouble)1;
    }
    if (lVar14 < (longdouble)0) {
      lVar14 = (longdouble)0;
    }
    if (local_180 < 0.0) {
      if (local_180 < _DAT_086648ec) {
        local_180 = _DAT_086648ec;
      }
      fVar1 = *(float *)((int)param_1 + 0xa4);
      fVar2 = *(float *)((int)param_1 + 0xa8);
      lVar16 = (longdouble)(**(code **)(*basicPhysicsSystem + 0x14))(basicPhysicsSystem);
      lVar15 = (longdouble)_DAT_0868506c;
      piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x18))(param_1);
      if (piVar7 != (int *)0x0) {
        puVar9 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x2c))(param_1);
        local_3c = *puVar9;
        local_38 = puVar9[1];
        local_34 = puVar9[2];
        pIVar10 = (ICompositeObject *)(**(code **)(*piVar7 + 0x10))(piVar7);
        piVar11 = (int *)(**(code **)(*(int *)pIVar10 + 0x28))
                                   (pIVar10,geom::IID_IGeometry,geom::IID_IGeometry);
        if ((piVar11 == (int *)0x0) &&
           (piVar11 = (int *)findLodGeometry(pIVar10,CID_LodObjectTemplate,
                                             CID_DistCompareLodSelector,
                                             CID_PlayerControlObjectTemplate), piVar11 == (int *)0x0
           )) {
          std::string::string((string *)&local_6c,"",(allocator *)&local_5c);
          paVar20 = local_16c;
          puVar19 = &DAT_08663f96;
          std::string::string((string *)&local_4c,"",paVar20);
          Debug::Debug(local_15c,4,(string *)&local_4c,0,(string *)&local_6c,puVar19,paVar20,piVar11
                      );
          std::operator<<(local_14c,"No geometry for parent in floatingBundle.");
          Debug::~Debug(local_15c);
          LOCK();
          piVar7 = (int *)((int)local_4c + -4);
          iVar12 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)((int)local_4c + -0xc));
          }
          LOCK();
          piVar7 = (int *)(local_6c + -4);
          iVar12 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_6c + -0xc));
          }
        }
        else {
          iVar12 = (**(code **)(*piVar11 + 0x1c))(piVar11);
          local_4c = *(float *)(iVar12 + 0xc);
          local_48 = *(undefined4 *)(iVar12 + 0x10);
          local_44 = *(float *)(iVar12 + 0x14);
          pfVar13 = (float *)(**(code **)(*piVar11 + 0x1c))(piVar11);
          local_5c = *pfVar13;
          local_58 = pfVar13[1];
          local_54 = pfVar13[2];
          fVar3 = local_4c - local_5c;
          fVar4 = local_44 - local_54;
          (**(code **)(*piVar7 + 0x74))(&local_6c,piVar7,&local_3c);
          local_2c = local_6c;
          local_28 = local_68;
          fVar5 = ((1.0 - local_180) + local_180 * _DAT_08680fe0) * _DAT_086644ac;
          local_24 = local_64;
          lVar17 = (longdouble)(**(code **)(*piVar7 + 0x98))(piVar7);
          lVar18 = (longdouble)(**(code **)(*piVar7 + 0xa0))(piVar7);
          local_2c = 0;
          local_24 = 0;
          local_28 = (float)(((longdouble)(float)(lVar17 * (longdouble)(fVar5 * fVar4 * fVar3)) /
                             lVar18) * (longdouble)local_28 +
                            (longdouble)
                            (float)((lVar16 * (longdouble)
                                              (-local_180 *
                                              (float)(((longdouble)1 - lVar14) * (longdouble)fVar2 +
                                                     lVar14 * (longdouble)fVar1))) / lVar15));
          (**(code **)(*piVar7 + 0x68))(piVar7,&local_3c,&local_2c);
        }
      }
    }
  }
  return;
}

