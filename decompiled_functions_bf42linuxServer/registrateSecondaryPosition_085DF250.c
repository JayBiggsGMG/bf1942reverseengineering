// Original: registrateSecondaryPosition
// Cleaned: registrateSecondaryPosition
// Address: 0x085DF250


/* dice::bf::ai::AIObjectPrimaryShared::registrateSecondaryPosition(dice::bf::ai::AIObject*) */

void __thiscall
dice::bf::ai::AIObjectPrimaryShared::registrateSecondaryPosition
          (AIObjectPrimaryShared *this,AIObject *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  iVar2 = *(int *)(this + 0x3c);
  iVar3 = *(int *)(this + 0x40) - *(int *)(this + 0x3c) >> 2;
  uVar1 = iVar3 + 1;
  local_18 = 0;
  if (uVar1 < (uint)(*(int *)(this + 0x40) - iVar2 >> 2)) {
    std::vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>>::erase
              (local_14,(vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>> *)
                        (this + 0x3c),iVar2 + uVar1 * 4,*(undefined4 *)(this + 0x40));
  }
  else {
    std::vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>>::_M_fill_insert
              ((vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>> *)
               (this + 0x3c),*(undefined4 *)(this + 0x40),
               uVar1 - (*(int *)(this + 0x40) - iVar2 >> 2),&local_18);
  }
  *(AIObject **)(iVar3 * 4 + *(int *)(this + 0x3c)) = param_1;
  return;
}

