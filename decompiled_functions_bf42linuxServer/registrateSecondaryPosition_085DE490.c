// Original: registrateSecondaryPosition
// Cleaned: registrateSecondaryPosition
// Address: 0x085DE490


/* dice::bf::ai::AIObjectPrimaryReal::registrateSecondaryPosition(dice::bf::ai::AIObject*) */

void __thiscall
dice::bf::ai::AIObjectPrimaryReal::registrateSecondaryPosition
          (AIObjectPrimaryReal *this,AIObject *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  iVar2 = *(int *)(this + 0x44);
  iVar3 = *(int *)(this + 0x48) - *(int *)(this + 0x44) >> 2;
  uVar1 = iVar3 + 1;
  local_18 = 0;
  if (uVar1 < (uint)(*(int *)(this + 0x48) - iVar2 >> 2)) {
    std::vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>>::erase
              (local_14,(vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>> *)
                        (this + 0x44),iVar2 + uVar1 * 4,*(undefined4 *)(this + 0x48));
  }
  else {
    std::vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>>::_M_fill_insert
              ((vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>> *)
               (this + 0x44),*(undefined4 *)(this + 0x48),
               uVar1 - (*(int *)(this + 0x48) - iVar2 >> 2),&local_18);
  }
  *(AIObject **)(iVar3 * 4 + *(int *)(this + 0x44)) = param_1;
  return;
}

