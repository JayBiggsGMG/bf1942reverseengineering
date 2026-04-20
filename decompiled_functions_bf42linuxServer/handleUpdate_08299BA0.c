// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x08299BA0


/* dice::ref2::world::FlagBase::handleUpdate(float, unsigned int) */

void __thiscall dice::ref2::world::FlagBase::handleUpdate(FlagBase *this,float param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  BaseVector3 *pBVar6;
  BaseVector3 *pBVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  char *pcVar12;
  allocator *extraout_ECX;
  int *piVar13;
  undefined8 uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 *puVar18;
  allocator *paVar19;
  allocator *paVar20;
  allocator *paVar21;
  float local_178;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  allocator *local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if ((param_2 & 4) == 0) {
    iVar1 = *(int *)(this + 0x4c);
    piVar2 = (int *)(**(code **)(*playerManager + 0x2c))(playerManager);
    if ((*(int *)(this + 0x10c) == 0) &&
       (iVar8 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer), iVar8 != 0)) {
      pcVar12 = (char *)(iVar1 + 0x158);
      paVar19 = extraout_ECX;
      paVar21 = extraout_ECX;
      piVar13 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                 (objectTemplateManager,pcVar12,extraout_ECX,extraout_ECX);
      iVar8 = (**(code **)(*piVar13 + 0x2c))(piVar13);
      uVar14 = (**(code **)(**(int **)(iVar8 + 0x4c) + 0xc))(*(int **)(iVar8 + 0x4c));
      paVar20 = (allocator *)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 != CID_FlagTemplate) {
        std::string::string((string *)local_11c,"",local_12c);
        paVar19 = (allocator *)&local_14c;
        puVar18 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar19);
        Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar18,paVar19,paVar20);
        pcVar12 = "Unable to create FLAG!";
        std::operator<<(local_fc,"Unable to create FLAG!");
        Debug::~Debug(local_10c);
        LOCK();
        paVar21 = local_13c[0] + -4;
        iVar8 = *(int *)paVar21;
        *(int *)paVar21 = *(int *)paVar21 + -1;
        UNLOCK();
        paVar21 = paVar20;
        if (iVar8 < 1) {
          pcVar12 = (char *)&local_15c;
          paVar19 = local_13c[0];
          paVar21 = local_13c[0];
          std::string::_Rep::_M_destroy(local_13c[0] + -0xc);
        }
        LOCK();
        piVar9 = (int *)(local_11c[0] + -4);
        paVar20 = (allocator *)*piVar9;
        *piVar9 = *piVar9 + -1;
        UNLOCK();
        if ((int)paVar20 < 1) {
          pcVar12 = (char *)&local_15c;
          paVar21 = paVar20;
          std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
          paVar19 = paVar20;
        }
      }
      pfVar10 = (float *)(**(code **)(*(int *)this + 0x38))(this,pcVar12,paVar19,paVar21);
      local_15c = *(float *)(iVar1 + 0x138) + *pfVar10;
      fVar15 = *(float *)(iVar1 + 0x13c) + pfVar10[1];
      local_154 = *(float *)(iVar1 + 0x140) + pfVar10[2];
      local_158 = fVar15;
      local_14c = local_15c;
      local_148 = fVar15;
      local_144 = local_154;
      iVar8 = (**(code **)(*bf::game + 0x50))
                        (bf::game,piVar13,local_15c,fVar15,local_154,*(undefined4 *)(iVar1 + 0x144),
                         *(undefined4 *)(iVar1 + 0x148),*(undefined4 *)(iVar1 + 0x14c));
      *(int *)(this + 0x10c) = iVar8;
      if (iVar8 == 0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar19 = local_12c;
        puVar18 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar19);
        Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar18,paVar19,iVar8);
        std::operator<<(local_fc,"Unable to create FLAG!");
        fVar15 = -NAN;
        Debug::~Debug(local_10c);
        LOCK();
        paVar19 = local_13c[0] + -4;
        iVar8 = *(int *)paVar19;
        *(int *)paVar19 = *(int *)paVar19 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy(local_13c[0] + -0xc);
        }
        LOCK();
        piVar13 = (int *)((int)local_15c + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)((int)local_15c + -0xc));
        }
      }
      *(FlagBase **)(*(int *)(this + 0x10c) + 0x120) = this;
      (**(code **)(**(int **)(this + 0x10c) + 0x108))
                (*(undefined4 *)(this + 0x10c),*(undefined4 *)(iVar1 + 0x150),fVar15,fVar15);
    }
    if (this[0x108] == (FlagBase)0x1) {
      piVar13 = *(int **)*piVar2;
      piVar9 = (int *)*piVar2;
      if (piVar13 != piVar9) {
        do {
          piVar9 = (int *)bf::getBFPlayer((IPlayer *)piVar13[2]);
          if ((piVar9[0x1f] == *(int *)(iVar1 + 0x150)) && ((char)piVar9[0x4f] == '\x01')) {
            pfVar10 = (float *)(**(code **)(*(int *)this + 0x38))(this);
            piVar4 = (int *)(**(code **)(*piVar9 + 0x3c))(piVar9);
            pfVar11 = (float *)(**(code **)(*piVar4 + 0x38))(piVar4);
            local_15c = *pfVar11 - *pfVar10;
            local_158 = pfVar11[1] - pfVar10[1];
            local_154 = pfVar11[2] - pfVar10[2];
            local_14c = local_15c;
            local_148 = local_158;
            local_144 = local_154;
            if (SQRT(local_154 * local_154 + local_15c * local_15c + local_158 * local_158) <
                *(float *)(iVar1 + 0x154)) {
              iVar8 = (**(code **)(*piVar9 + 0x3c))(piVar9);
              iVar8 = (**(code **)(**(int **)(iVar8 + 0x4c) + 0xc))(*(int **)(iVar8 + 0x4c));
              if (iVar8 == CID_BFSoldierTemplate) {
                piVar4 = (int *)(**(code **)(*piVar9 + 0x3c))(piVar9);
                piVar5 = (int *)0x0;
                if (piVar4 != (int *)0x0) {
                  piVar5 = (int *)(**(code **)(*piVar4 + 8))
                                            (piVar4,IID_IItemContainerObject,pfVar10,pfVar10);
                }
                uVar3 = (**(code **)(*piVar5 + 0x14))(piVar5,7,piVar5,piVar5);
                iVar8 = *bf::game;
                uVar17 = 1;
                uVar16 = (**(code **)(*piVar9 + 0x3c))(piVar9);
                (**(code **)(iVar8 + 0x44))(bf::game,uVar3,piVar9,uVar16,uVar17);
              }
            }
          }
          piVar13 = (int *)*piVar13;
          piVar9 = (int *)*piVar2;
        } while (piVar13 != piVar9);
      }
      piVar13 = (int *)0x0;
      local_178 = *(float *)(iVar1 + 0x154);
      piVar9 = (int *)*piVar9;
      if (piVar9 != (int *)*piVar2) {
        do {
          piVar4 = (int *)bf::getBFPlayer((IPlayer *)piVar9[2]);
          if (piVar4[0x1f] != *(int *)(iVar1 + 0x150)) {
            piVar5 = (int *)(**(code **)(*piVar4 + 0x3c))(piVar4);
            pBVar6 = (BaseVector3 *)(**(code **)(*piVar5 + 0x38))(piVar5);
            pBVar7 = (BaseVector3 *)(**(code **)(*(int *)this + 0x38))(this);
            fVar15 = distance<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                               (pBVar7,pBVar6);
            if (fVar15 < local_178) {
              iVar8 = (**(code **)(*piVar4 + 0x3c))(piVar4);
              iVar8 = (**(code **)(**(int **)(iVar8 + 0x4c) + 0xc))(*(int **)(iVar8 + 0x4c));
              if (iVar8 == CID_BFSoldierTemplate) {
                piVar13 = piVar4;
                local_178 = fVar15;
              }
            }
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)*piVar2);
      }
      if (piVar13 != (int *)0x0) {
        iVar1 = *bf::game;
        uVar16 = 1;
        uVar3 = (**(code **)(*piVar13 + 0x3c))(piVar13);
        (**(code **)(iVar1 + 0x40))(bf::game,*(undefined4 *)(this + 0x10c),piVar13,uVar3,uVar16);
      }
    }
  }
  return;
}

