// Original: initProjectilePool
// Cleaned: initProjectilePool
// Address: 0x0828EAF0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FireArms::initProjectilePool() */

void __thiscall dice::ref2::world::FireArms::initProjectilePool(FireArms *this)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  int iVar8;
  char *pcVar9;
  int local_180;
  undefined4 local_170;
  int local_16c [4];
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  piVar6 = *(int **)(this + 0x194);
  if (piVar6 == (int *)0x0) {
    return;
  }
  piVar1 = *(int **)(this + 0x4c);
  iVar4 = (**(code **)(*piVar6 + 0xc))(piVar6);
  if (iVar4 == CID_PlayerControlObjectTemplate) {
    *(undefined4 *)(this + 0x1e4) = 0;
    goto LAB_0828ec6d;
  }
  piVar6 = *(int **)(this + 0x194);
  if (piVar6 == (int *)0x0) {
    return;
  }
  pcVar5 = (char *)(**(code **)(*piVar6 + 0x54))(piVar6);
  iVar4 = std::string::compare(pcVar5);
  if (iVar4 == 0) {
    return;
  }
  iVar4 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer);
  if (iVar4 == 0) {
    return;
  }
  local_180 = 1;
  if (piVar1[0x8c] != 2) {
    pcVar5 = (char *)(**(code **)(*piVar1 + 0x14))(piVar1);
    pcVar9 = "ExpPack";
    iVar4 = std::string::compare(pcVar5);
    if (iVar4 == 0) {
LAB_0828ebae:
      local_180 = piVar1[0x8a] * 2;
    }
    else {
      pcVar5 = (char *)(**(code **)(*piVar1 + 0x14))(piVar1,pcVar9);
      iVar4 = std::string::compare(pcVar5);
      if (iVar4 == 0) goto LAB_0828ebae;
      if (piVar6[0x5f] == 0) {
        fVar3 = ((float)piVar1[0x90] / (float)piVar1[0x8f]) * (float)piVar6[0x60];
LAB_0828edd2:
        local_180 = (int)ROUND(fVar3 + _DAT_0866ebd4);
      }
      else {
        if (piVar6[0x5f] == 1) {
          fVar3 = ((float)piVar1[0x90] / (float)piVar1[0x8f]) * (float)piVar6[0x61];
          goto LAB_0828edd2;
        }
        formatString((ref2 *)local_2c,"Indefinitive timeToliveParam",extraout_ECX,extraout_ECX);
        std::string::string((string *)local_12c,"",(allocator *)local_13c);
        std::string::string((string *)local_14c,"",(allocator *)local_15c);
        Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
        std::operator<<(local_10c,(string *)local_2c);
        Debug::~Debug(local_11c);
        LOCK();
        piVar6 = (int *)(local_14c[0] + -4);
        iVar4 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
        LOCK();
        piVar6 = (int *)(local_12c[0] + -4);
        iVar4 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
        }
        LOCK();
        piVar6 = (int *)(local_2c[0] + -4);
        iVar4 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
      }
      if (piVar1[0x8a] * piVar1[0x8d] < local_180) {
        local_180 = piVar1[0x8a] * piVar1[0x8d];
      }
    }
    iVar4 = local_180 + 1;
    local_180 = iVar4;
  }
  piVar6 = (int *)(**(code **)(*bf::game + 0x4c))
                            (bf::game,*(undefined4 *)(this + 0x194),local_180,iVar4);
  iVar4 = *piVar6;
  if (piVar6[1] - iVar4 >> 2 == 0) {
    formatString((ref2 *)local_16c,"Failed to spawn projectile",iVar4,iVar4);
    std::string::string((string *)local_15c,"",(allocator *)local_14c);
    std::string::string((string *)local_13c,"",(allocator *)local_12c);
    Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)local_15c);
    std::operator<<(local_10c,(string *)local_16c);
    Debug::~Debug(local_11c);
    LOCK();
    piVar6 = (int *)(local_13c[0] + -4);
    iVar4 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar6 = (int *)(local_15c[0] + -4);
    iVar4 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    piVar6 = (int *)(local_16c[0] + -4);
    iVar4 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
  }
  else {
    iVar4 = 0;
    if (0 < local_180) {
      do {
        local_170 = *(undefined4 *)(iVar4 * 4 + *piVar6);
        uVar7 = Projectile::resetProjectile();
        puVar2 = *(undefined4 **)(this + 0x1dc);
        if (puVar2 == *(undefined4 **)(this + 0x1e0)) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                         *)(this + 0x1d8),*(undefined4 *)(this + 0x1dc),&local_170,uVar7);
        }
        else {
          iVar8 = 0;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = local_170;
            iVar8 = *(int *)(this + 0x1dc);
          }
          *(int *)(this + 0x1dc) = iVar8 + 4;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_180);
    }
  }
  *(int *)(this + 0x1e4) = local_180;
LAB_0828ec6d:
  *(undefined4 *)(this + 0x1e8) = 0;
  return;
}

