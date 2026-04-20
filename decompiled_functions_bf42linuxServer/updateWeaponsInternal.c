// Original: updateWeaponsInternal
// Cleaned: updateWeaponsInternal
// Address: 0x085F0230


/* dice::bf::ai::IPIArmamentKnown::updateWeaponsInternal() const */

void __thiscall dice::bf::ai::IPIArmamentKnown::updateWeaponsInternal(IPIArmamentKnown *this)

{
  void *__dest;
  int *piVar1;
  int iVar2;
  allocator *paVar3;
  int iVar4;
  WeaponFireArmKnown *this_00;
  AIObjectArmament *this_01;
  int *piVar5;
  allocator *paVar6;
  allocator *extraout_EDX;
  IPIArmamentKnown *unaff_EBX;
  uint uVar7;
  int iVar8;
  allocator *paVar9;
  int iVar10;
  undefined4 uVar11;
  char *__src;
  allocator *paVar12;
  undefined4 local_164;
  int *local_160;
  FireArms local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  local_160 = *(int **)(this + 8);
  piVar5 = *(int **)(this + 0xc);
  if (local_160 != piVar5) {
    do {
      piVar1 = (int *)*local_160;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x18))(piVar1);
        piVar5 = *(int **)(this + 0xc);
        unaff_EBX = this;
      }
      *local_160 = 0;
      local_160 = local_160 + 1;
    } while (local_160 != piVar5);
  }
  iVar2 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),4,unaff_EBX,unaff_EBX);
  piVar5 = (int *)(iVar2 + 8);
  paVar6 = (allocator *)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2);
  paVar3 = (allocator *)(*(int *)(this + 0xc) - *(int *)(this + 8) >> 2);
  local_164 = 0;
  if (paVar6 < paVar3) {
    __src = *(char **)(this + 0xc);
    __dest = (void *)(*(int *)(this + 8) + (int)paVar6 * 4);
    paVar6 = (allocator *)0x0;
    uVar7 = (int)__src - (int)__dest;
    memmove(__dest,__src,0);
    *(uint *)(this + 0xc) = *(int *)(this + 0xc) - (uVar7 & 0xfffffffc);
  }
  else {
    paVar6 = paVar6 + -(int)paVar3;
    paVar3 = (allocator *)&local_164;
    __src = *(char **)(this + 0xc);
    std::vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>>::_M_fill_insert
              ((vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>> *)(this + 8),
               __src,paVar6,paVar3);
  }
  iVar4 = *piVar5;
  iVar8 = *(int *)(iVar2 + 0xc);
  iVar10 = 0;
  for (uVar7 = 0; uVar7 < (uint)(iVar8 - iVar4 >> 2); uVar7 = uVar7 + 1) {
    piVar1 = *(int **)(iVar10 + iVar4);
    if (piVar1 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,__src,paVar6,paVar3);
      if (iVar4 == 0) {
        paVar9 = (allocator *)(*(int *)(this + 8) + iVar10);
        uVar11 = 0x88;
        paVar6 = paVar9;
        paVar3 = paVar9;
        this_00 = (WeaponFireArmKnown *)
                  MemoryPool::allocate((MemoryPool *)WeaponFireArmKnown::s_pool,0x88);
        paVar6 = (allocator *)
                 (**(code **)(**(int **)(*piVar5 + iVar10) + 0x48))
                           (*(int **)(*piVar5 + iVar10),uVar11,paVar6);
        __src = *(char **)(*(int *)(*piVar5 + iVar10) + 0x14);
        WeaponFireArmKnown::WeaponFireArmKnown(this_00,(FireArms *)__src,(WeaponTemplate *)paVar6);
        if (this_00 == (WeaponFireArmKnown *)0x0) {
          paVar3 = extraout_EDX;
          std::string::string(local_11c,"",local_12c);
          paVar6 = local_14c;
          std::string::string((string *)local_13c,"",paVar6);
          ref2::Debug::Debug(local_10c,4,local_13c,0,local_11c);
          __src = "AI::Allocation failed";
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          LOCK();
          piVar1 = (int *)(local_13c[0] + -4);
          paVar12 = (allocator *)*piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if ((int)paVar12 < 1) {
            __src = (char *)local_15c;
            paVar3 = paVar12;
            std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
            paVar6 = paVar12;
          }
          std::string::~string(local_11c);
        }
        *(WeaponFireArmKnown **)paVar9 = this_00;
        iVar4 = *piVar5;
        iVar8 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar4 = *piVar5;
        iVar8 = *(int *)(iVar2 + 0xc);
      }
    }
    iVar10 = iVar10 + 4;
  }
  this_01 = (AIObjectArmament *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),4,iVar10,iVar10);
  uVar11 = AIObjectArmament::getActiveWeapon(this_01);
  *(undefined4 *)(this + 0x18) = uVar11;
  this[0x14] = (IPIArmamentKnown)0x0;
  return;
}

