// Original: ghostActiveKitPart
// Cleaned: ghostActiveKitPart
// Address: 0x08285CC0


/* dice::ref2::world::ghostActiveKitPart(dice::ref2::world::IPlayerObject*) */

undefined4 __thiscall dice::ref2::world::ghostActiveKitPart(world *this,IPlayerObject *param_1)

{
  int iVar1;
  int *piVar2;
  world *pwVar3;
  
  if ((bf::game == (int *)0x0) ||
     (iVar1 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer), iVar1 == 0)) {
    piVar2 = (int *)(**(code **)(*playerManager + 0x20))(playerManager);
    pwVar3 = (world *)(**(code **)(*piVar2 + 0x3c))(piVar2);
    if (pwVar3 != this) {
      return 0;
    }
  }
  return 1;
}

