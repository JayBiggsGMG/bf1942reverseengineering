// Original: detonateProjectiles
// Cleaned: detonateProjectiles
// Address: 0x0828EFF0


/* dice::ref2::world::FireArms::detonateProjectiles() */

void __thiscall dice::ref2::world::FireArms::detonateProjectiles(FireArms *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  
  piVar2 = *(int **)(this + 0x194);
  if ((piVar2 != (int *)0x0) &&
     (iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2), iVar3 != CID_PlayerControlObjectTemplate)) {
    pcVar4 = (char *)(**(code **)(*piVar2 + 0x54))(piVar2);
    iVar3 = std::string::compare(pcVar4);
    if ((iVar3 != 0) &&
       ((iVar3 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,piVar2,piVar2),
        iVar3 != 0 && (iVar3 = 0, 0 < *(int *)(this + 0x1e4))))) {
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        Projectile::detonate(*(Projectile **)(iVar1 + *(int *)(this + 0x1d8)));
      } while (iVar3 < *(int *)(this + 0x1e4));
    }
  }
  return;
}

