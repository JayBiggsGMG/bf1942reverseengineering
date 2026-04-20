// Original: getNumProjectiles
// Cleaned: getNumProjectiles
// Address: 0x0828F0A0


/* dice::ref2::world::FireArms::getNumProjectiles() */

undefined4 __thiscall dice::ref2::world::FireArms::getNumProjectiles(FireArms *this)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = *(int **)(this + 0x194);
  if ((piVar1 != (int *)0x0) &&
     (iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1), iVar2 != CID_PlayerControlObjectTemplate)) {
    pcVar3 = (char *)(**(code **)(*piVar1 + 0x54))(piVar1);
    iVar2 = std::string::compare(pcVar3);
    if ((iVar2 != 0) &&
       (iVar2 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,iVar2,iVar2), iVar2 != 0))
    {
      return *(undefined4 *)(this + 0x1e4);
    }
  }
  return 0;
}

