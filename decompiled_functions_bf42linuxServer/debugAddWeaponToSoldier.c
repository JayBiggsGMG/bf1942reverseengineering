// Original: debugAddWeaponToSoldier
// Cleaned: debugAddWeaponToSoldier
// Address: 0x080CE8D0


/* dice::bf::Setup::debugAddWeaponToSoldier(std::string const&) */

void __thiscall dice::bf::Setup::debugAddWeaponToSoldier(Setup *this,string *param_1)

{
  int iVar1;
  uint uVar2;
  BFSoldier *this_00;
  ICompositeObject *pIVar3;
  undefined4 *puVar4;
  BFSoldier *unaff_EBX;
  uint uVar5;
  
  puVar4 = *(undefined4 **)(this + 0x168);
  if (puVar4 != *(undefined4 **)(this + 0x16c)) {
    do {
      unaff_EBX = (BFSoldier *)(**(code **)(*game + 0x24))(game,*puVar4,unaff_EBX,unaff_EBX);
      if ((unaff_EBX != (BFSoldier *)0x0) &&
         (iVar1 = (**(code **)(*(int *)unaff_EBX + 0x3c))(unaff_EBX), iVar1 != 0)) {
        unaff_EBX = (BFSoldier *)(**(code **)(*(int *)unaff_EBX + 0x3c))(unaff_EBX);
        uVar2 = (**(code **)(**(int **)(unaff_EBX + 0x4c) + 0xc))(*(int **)(unaff_EBX + 0x4c));
        this_00 = unaff_EBX;
        if ((uVar2 != ref2::world::CID_BFSoldierTemplate) &&
           (this_00 = (BFSoldier *)0x0, unaff_EBX != (BFSoldier *)0x0)) {
          uVar5 = 0xffffffff;
          uVar2 = ref2::world::CID_BFSoldierTemplate;
          pIVar3 = (ICompositeObject *)
                   (**(code **)(*(int *)unaff_EBX + 0x7c))
                             (unaff_EBX,ref2::world::CID_BFSoldierTemplate,0xffffffff,0);
          this_00 = (BFSoldier *)ref2::world::internalFindFirstChildOfCID(pIVar3,uVar2,uVar5);
        }
        if ((this_00 != (BFSoldier *)0x0) &&
           (uVar2 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(*(int **)(this_00 + 0x4c)),
           uVar2 == ref2::world::CID_BFSoldierTemplate)) {
          ref2::world::BFSoldier::debugAddWeapon(this_00,param_1);
        }
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(this + 0x16c));
  }
  return;
}

