// Original: getNumAliveProjectiles
// Cleaned: getNumAliveProjectiles
// Address: 0x0828F120


/* dice::ref2::world::FireArms::getNumAliveProjectiles() */

int __thiscall dice::ref2::world::FireArms::getNumAliveProjectiles(FireArms *this)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar3 = *(int **)(this + 0x194);
  if (piVar3 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar3 + 0xc))(piVar3);
    iVar4 = 0;
    if (iVar1 != CID_PlayerControlObjectTemplate) {
      pcVar2 = (char *)(**(code **)(*piVar3 + 0x54))(piVar3);
      iVar1 = std::string::compare(pcVar2);
      iVar4 = 0;
      if (iVar1 != 0) {
        iVar1 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,iVar1,iVar1);
        iVar4 = 0;
        if (iVar1 != 0) {
          iVar4 = 0;
          iVar1 = *(int *)(this + 0x1e4);
          if (0 < iVar1) {
            piVar3 = *(int **)(this + 0x1d8);
            do {
              if (*(char *)(*piVar3 + 0x10d) != '\x01') {
                iVar4 = iVar4 + 1;
              }
              piVar3 = piVar3 + 1;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
        }
      }
    }
  }
  return iVar4;
}

