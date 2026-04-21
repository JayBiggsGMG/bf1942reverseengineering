// Original: handleDrop
// Cleaned: handleDrop
// Address: 0x0829D8E0


/* dice::ref2::world::Kit::handleDrop(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::Kit::handleDrop(Kit *this,IPlayer *param_1,IPlayerObject *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
  if (iVar1 == CID_BFSoldierTemplate) {
    piVar2 = (int *)**(int **)(param_2 + 0x11c);
    if (piVar2 != *(int **)(param_2 + 0x11c)) {
      do {
        ActiveKitPart::handleDrop();
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)*(int *)(param_2 + 0x11c));
    }
  }
  Item::handleDrop((IPlayer *)this,(IPlayerObject *)this);
  return;
}

