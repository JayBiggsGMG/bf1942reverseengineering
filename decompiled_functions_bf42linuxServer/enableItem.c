// Original: enableItem
// Cleaned: enableItem
// Address: 0x0827F4D0


/* dice::ref2::world::BFSoldier::enableItem(char) */

void __thiscall dice::ref2::world::BFSoldier::enableItem(BFSoldier *this,char param_1)

{
  BFSoldier BVar1;
  allocator *paVar2;
  ulong uVar3;
  uint uVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  allocator *paVar8;
  undefined4 *puVar9;
  ICompositeObject *pIVar10;
  float fVar11;
  ostream *this_00;
  allocator *extraout_ECX;
  allocator *paVar12;
  allocator *extraout_ECX_00;
  uint uVar13;
  ulong uVar14;
  ulonglong uVar15;
  int iVar16;
  char *pcVar17;
  undefined1 *puVar18;
  allocator *paVar19;
  BFSoldier *pBVar20;
  allocator *paVar21;
  BFSoldier *pBVar22;
  undefined4 uVar23;
  int *local_16c;
  int local_15c;
  int local_158;
  int local_154;
  int local_14c [4];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar13 = (uint)(byte)param_1;
  paVar2 = *(allocator **)(this + 0x4c);
  uVar3 = *(ulong *)(this + 0x3b8);
  uVar14 = (ulong)param_1;
  if (uVar14 != uVar3) {
    uVar15 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                       ((AnimationStateMachineInstance *)(this + 0x294));
    uVar23 = (undefined4)(uVar15 >> 0x20);
    if ((uVar15 & 2) == 0) {
      if ((param_1 < '\x01') || (*(int *)(paVar2 + 0x2d4) <= (int)uVar14)) {
        std::string::string((string *)local_11c,"",local_12c);
        paVar12 = (allocator *)local_14c;
        puVar18 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar12);
        Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar18,paVar12,uVar23);
        this_00 = std::operator<<(local_fc,"enableItem(), wrong index:");
        if (((*(uint *)(this_00 + *(int *)(*(int *)this_00 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(this_00 + *(int *)(*(int *)this_00 + -0xc) + 0xc) & 8) == 0)) {
          std::ostream::operator<<(this_00,uVar14);
        }
        else {
          std::ostream::operator<<(this_00,uVar14);
        }
        Debug::~Debug(local_10c);
        LOCK();
        piVar7 = (int *)(local_13c[0] + -4);
        iVar16 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar16 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
        }
        paVar12 = (allocator *)(local_11c[0] + -0xc);
        LOCK();
        piVar7 = (int *)(local_11c[0] + -4);
        iVar16 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar16 < 1) {
          std::string::_Rep::_M_destroy(paVar12);
          paVar12 = extraout_ECX_00;
        }
      }
      else {
        paVar8 = *(allocator **)(this + 0x3ac);
        iVar16 = *(int *)(paVar8 + uVar14 * 4);
        paVar12 = paVar2;
        if (iVar16 != -1) {
          paVar19 = paVar2;
          paVar21 = paVar2;
          piVar6 = (int *)getWeaponFromId(this,iVar16);
          piVar7 = (int *)0x0;
          if (piVar6 != (int *)0x0) {
            iVar16 = IID_IPlayerObject;
            paVar21 = paVar8;
            piVar7 = (int *)(**(code **)(*piVar6 + 8))(piVar6,IID_IPlayerObject,paVar8,paVar8);
            paVar19 = paVar8;
          }
          paVar12 = (allocator *)this;
          if (piVar7 == (int *)0x0) {
            *(undefined4 *)(uVar14 * 4 + *(int *)(this + 0x3ac)) = 0xffffffff;
          }
          else {
            paVar8 = (allocator *)piVar7[0x13];
            uVar4 = *(uint *)(paVar8 + 0x344);
            if (uVar4 != 0xffffffff) {
              paVar19 = *(allocator **)(this + 0x3ac);
              iVar16 = *(int *)(paVar19 + uVar4 * 4);
              paVar21 = paVar19;
              paVar8 = (allocator *)getWeaponFromId(this,iVar16);
              local_16c = (int *)0x0;
              if (paVar8 != (allocator *)0x0) {
                iVar16 = IID_IPlayerObject;
                paVar21 = paVar8;
                local_16c = (int *)(**(code **)(*(int *)paVar8 + 8))
                                             (paVar8,IID_IPlayerObject,paVar8,paVar8);
                paVar19 = paVar8;
              }
              paVar8 = (allocator *)0x0;
              if (local_16c != (int *)0x0) {
                puVar9 = (undefined4 *)
                         (**(code **)(*local_16c + 0xfc))(local_16c,iVar16,paVar19,paVar21);
                paVar8 = (allocator *)*puVar9;
                if (0 < (int)paVar8) {
                  uVar13 = uVar4;
                  piVar7 = local_16c;
                }
              }
            }
            piVar6 = (int *)0x0;
            if (piVar7 != (int *)0x0) {
              iVar16 = IID_IItemObject;
              paVar21 = paVar8;
              piVar6 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_IItemObject,paVar8,paVar8);
              paVar19 = paVar8;
            }
            cVar5 = (**(code **)(*piVar6 + 0x24))(piVar6,iVar16,paVar19,paVar21);
            if (cVar5 == '\0') {
              return;
            }
            if (*(int *)(this + 0x3b8) != -1) {
              (**(code **)(*(int *)this + 0x108))(this,(int)(char)this[0x3b8],piVar7,piVar7);
              paVar12 = extraout_ECX;
            }
            *(int *)(this + 0x3b8) = (int)(char)uVar13;
          }
        }
      }
      uVar14 = *(ulong *)(this + 0x3b8);
      if (((uVar14 != 0xffffffff) && (uVar3 != uVar14)) &&
         (pIVar10 = (ICompositeObject *)
                    (**(code **)(*(int *)this + 0xec))(this,uVar14,paVar12,paVar12),
         pIVar10 != (ICompositeObject *)0x0)) {
        if (*(int *)(pIVar10 + 0x50) == 0) {
          (**(code **)(*(int *)pIVar10 + 0x2c))(pIVar10,0,1,0);
          (**(code **)(*(int *)this + 0x80))(this,pIVar10);
        }
        fVar11 = -1.0;
        if (this[0x268] != (BFSoldier)0x0) {
          fVar11 = *(float *)(paVar2 + 0x1a0);
        }
        pBVar20 = this;
        pBVar22 = this;
        setFirstPersonFov(pIVar10,fVar11);
        piVar7 = *(int **)(pIVar10 + 0x4c);
        local_15c = piVar7[0xa1];
        local_158 = piVar7[0xa2];
        local_154 = piVar7[0xa3];
        *(int *)(this + 0x248) = local_15c;
        *(int *)(this + 0x24c) = local_158;
        *(int *)(this + 0x250) = local_154;
        *(undefined4 *)(this + 0x260) = 0x3f800000;
        (**(code **)(*piVar7 + 0x14))(piVar7,fVar11,pBVar20,pBVar22);
        if ((uVar15 & 0x40) == 0) {
          if ((uVar15 & 0x20) == 0) {
            pcVar17 = "Ub_StandRaiseWeapon";
          }
          else {
            pcVar17 = "Ub_CrouchRaiseWeapon";
          }
        }
        else {
          pcVar17 = "Ub_LieRaiseWeapon";
        }
        std::string::string((string *)local_14c,pcVar17,(allocator *)local_13c);
        std::operator+((string *)&local_15c,(string *)local_14c);
        setAnimationState(this,1,(string *)&local_15c,true);
        LOCK();
        piVar7 = (int *)(local_15c + -4);
        iVar16 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar16 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c + -0xc));
        }
        LOCK();
        piVar7 = (int *)(local_14c[0] + -4);
        iVar16 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar16 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
        BVar1 = this[0x268];
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        anim::AnimationStateMachineInstance::updateState
                  ((AnimationStateMachineInstance *)(this + 0x2d8),0.0,
                   (uint)(BVar1 != (BFSoldier)0x0),(string *)&local_15c);
        LOCK();
        piVar7 = (int *)(local_15c + -4);
        iVar16 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar16 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c + -0xc));
        }
        anim::AnimationStateMachineInstance::updateAnimations
                  ((AnimationStateMachineInstance *)(this + 0x2d8),*(Skeleton **)(this + 0x270),
                   (uint)(BVar1 != (BFSoldier)0x0),-1);
      }
    }
  }
  return;
}

