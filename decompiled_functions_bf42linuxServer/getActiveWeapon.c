// Original: getActiveWeapon
// Cleaned: getActiveWeapon
// Address: 0x085DA100


/* dice::bf::ai::AIObjectArmament::getActiveWeapon() const */

uint __thiscall dice::bf::ai::AIObjectArmament::getActiveWeapon(AIObjectArmament *this)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  uint uVar4;
  
  iVar1 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar2 = *(int **)(iVar1 + 0x4c);
  iVar1 = (**(code **)(*piVar2 + 0x28))(piVar2,ref2::world::CID_PlayerControlObjectTemplate);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*piVar2 + 0x28))
                      (piVar2,ref2::world::CID_BFSoldierTemplate,extraout_ECX,extraout_ECX);
    if (iVar1 == 0) {
      uVar4 = 0;
    }
    else {
      piVar2 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
      iVar1 = (**(code **)(*piVar2 + 0x180))(piVar2);
      uVar4 = (-2 < (int)(iVar1 - 1U)) - 1 | iVar1 - 1U;
    }
  }
  else {
    uVar4 = *(uint *)(this + 0x18);
    piVar2 = *(int **)(this + 8);
    if (piVar2[uVar4] == 0) {
      uVar3 = 0;
      iVar1 = *(int *)(this + 0xc) - (int)piVar2;
      for (; (uVar4 = 0xffffffff, uVar3 < (uint)(iVar1 >> 2) && (uVar4 = uVar3, *piVar2 == 0));
          piVar2 = piVar2 + 1) {
        uVar3 = uVar3 + 1;
      }
    }
  }
  return uVar4;
}

