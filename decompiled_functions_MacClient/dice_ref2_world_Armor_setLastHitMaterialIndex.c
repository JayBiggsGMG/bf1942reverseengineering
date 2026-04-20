/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::setLastHitMaterialIndex
 * Entry: 00534fc4
 * Naming: semantic
 */


/* dice::ref2::world::Armor::setLastHitMaterialIndex(int) */

void __thiscall dice::ref2::world::Armor::setLastHitMaterialIndex(Armor *this,int param_1)

{
  int iVar1;
  char cVar2;
  
  if (this[0x110] == (Armor)0x0) {
    *(int *)(this + 8) = param_1;
    if (param_1 < 0x10) {
      *(int *)(this + 0xc) = param_1;
    }
    if (param_1 == 1) {
      iVar1 = (**(code **)(**(int **)(*(int *)(this + 0x34) + 0x4c) + 0xc))();
      if (iVar1 == 0x9493) {
        cVar2 = BFSoldier::isSwimming(*(BFSoldier **)(this + 0x34));
        if (cVar2 == '\0') {
          this[0x11] = (Armor)0x0;
        }
        else {
          this[0x11] = (Armor)0x1;
        }
      }
      else {
        this[0x11] = (Armor)0x1;
      }
    }
  }
  return;
}


