// Original: handlePickup
// Cleaned: handlePickup
// Address: 0x0829D860


/* dice::ref2::world::Kit::handlePickup(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::Kit::handlePickup(Kit *this,IPlayer *param_1,IPlayerObject *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
  if (iVar1 == CID_BFSoldierTemplate) {
    iVar1 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,iVar1,iVar1);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*objectManager + 0xcc))(objectManager,this,iVar1,iVar1);
    }
    (**(code **)(*(int *)param_2 + 0x174))(param_2,this,uVar2,uVar2);
  }
  return;
}

