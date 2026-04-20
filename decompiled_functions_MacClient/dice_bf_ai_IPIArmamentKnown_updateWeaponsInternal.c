/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentKnown::updateWeaponsInternal
 * Entry: 00669500
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentKnown::updateWeaponsInternal() const */

void __thiscall dice::bf::ai::IPIArmamentKnown::updateWeaponsInternal(IPIArmamentKnown *this)

{
  FireArms *pFVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  WeaponFireArmKnown *this_00;
  undefined4 *puVar6;
  WeaponTemplate *pWVar7;
  AIObjectArmament *this_01;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint local_f0;
  string asStack_ec [12];
  string asStack_e0 [16];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  for (piVar12 = *(int **)(this + 8);
      piVar12 != (int *)(*(int *)(this + 8) + *(int *)(this + 0xc) * 4); piVar12 = piVar12 + 1) {
    if ((int *)*piVar12 != (int *)0x0) {
      (**(code **)(*(int *)*piVar12 + 0x18))();
    }
    *piVar12 = 0;
  }
  iVar4 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),4);
  uVar9 = (ulonglong)*(uint *)(iVar4 + 0xc);
  local_f0 = (uint)local_f0._1_3_;
  uVar2 = (ulonglong)*(uint *)(this + 0xc);
  if (uVar2 < uVar9) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              ((longlong)(int)this + 8,uVar9 - uVar2,local_f0);
  }
  else if (uVar9 < uVar2) {
    *(uint *)(this + 0xc) = *(uint *)(iVar4 + 0xc);
  }
  iVar13 = 0;
  for (uVar14 = 0; uVar14 < *(uint *)(iVar4 + 0xc); uVar14 = uVar14 + 1) {
    piVar12 = *(int **)(*(int *)(iVar4 + 8) + iVar13);
    if (piVar12 != (int *)0x0) {
      iVar5 = (**(code **)(*piVar12 + 0x1c))();
      if (((iVar5 != 1) && (iVar5 < 1)) && (-1 < iVar5)) {
        iVar5 = *(int *)(this + 8);
        if (WeaponFireArmKnown::s_pool == 0x88) {
          if (DAT_00a961dc == (undefined4 *)0x0) {
            if (DAT_00a961d4 == DAT_00a961d0) {
              this_00 = (WeaponFireArmKnown *)0x0;
            }
            else {
              DAT_00a961d4 = DAT_00a961d4 + 1;
              puVar6 = operator_new(DAT_00a961cc * 0x8c + 4);
              DAT_00a961dc = puVar6 + 0x24;
              *puVar6 = DAT_00a961d8;
              iVar3 = 0x118;
              DAT_00a961e0 = DAT_00a961dc;
              DAT_00a961d8 = puVar6;
              for (uVar11 = 2; uVar11 < DAT_00a961cc; uVar11 = uVar11 + 1) {
                puVar10 = (undefined4 *)((int)puVar6 + iVar3 + 4);
                *DAT_00a961e0 = puVar10;
                iVar3 = iVar3 + 0x8c;
                DAT_00a961e0 = puVar10;
              }
              this_00 = (WeaponFireArmKnown *)(puVar6 + 2);
              *DAT_00a961e0 = 0;
            }
          }
          else {
            this_00 = (WeaponFireArmKnown *)(DAT_00a961dc + 1);
            DAT_00a961dc = (undefined4 *)*DAT_00a961dc;
          }
        }
        else {
          this_00 = operator_new(0x88);
        }
        if (this_00 == (WeaponFireArmKnown *)0x0) {
          std::string::string(asStack_ec,"");
          std::string::string(asStack_e0,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_ec,0,asStack_e0);
          std::operator<<(aoStack_b0,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_d0);
          std::string::~string(asStack_e0);
          std::string::~string(asStack_ec);
        }
        else {
          piVar12 = *(int **)(*(int *)(iVar4 + 8) + iVar13);
          pFVar1 = (FireArms *)piVar12[5];
          pWVar7 = (WeaponTemplate *)(**(code **)(*piVar12 + 0x48))();
          WeaponFireArmKnown::WeaponFireArmKnown(this_00,pFVar1,pWVar7);
        }
        *(WeaponFireArmKnown **)(iVar5 + iVar13) = this_00;
      }
    }
    iVar13 = iVar13 + 4;
  }
  this_01 = (AIObjectArmament *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),4);
  uVar8 = AIObjectArmament::getActiveWeapon(this_01);
  *(undefined4 *)(this + 0x18) = uVar8;
  this[0x14] = (IPIArmamentKnown)0x0;
  return;
}


