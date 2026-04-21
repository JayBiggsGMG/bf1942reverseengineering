// Original: setLastHitMaterialIndex
// Cleaned: setLastHitMaterialIndex
// Address: 0x0817A720


/* dice::ref2::world::Armor::setLastHitMaterialIndex(int) */

void __thiscall dice::ref2::world::Armor::setLastHitMaterialIndex(Armor *this,int param_1)

{
  char cVar1;
  int iVar2;
  
  if (this[0x110] == (Armor)0x0) {
    *(int *)(this + 8) = param_1;
    if (param_1 < 0x10) {
      *(int *)(this + 0xc) = param_1;
    }
    if (param_1 == 1) {
      iVar2 = (**(code **)(**(int **)(*(int *)(this + 0x34) + 0x4c) + 0xc))
                        (*(int **)(*(int *)(this + 0x34) + 0x4c));
      if (iVar2 == CID_BFSoldierTemplate) {
        cVar1 = BFSoldier::isSwimming(*(BFSoldier **)(this + 0x34));
        this[0x11] = (Armor)(cVar1 != '\0');
      }
      else {
        this[0x11] = (Armor)0x1;
      }
    }
  }
  return;
}

