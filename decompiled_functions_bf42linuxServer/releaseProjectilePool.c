// Original: releaseProjectilePool
// Cleaned: releaseProjectilePool
// Address: 0x0828EF50


/* dice::ref2::world::FireArms::releaseProjectilePool() */

void __thiscall dice::ref2::world::FireArms::releaseProjectilePool(FireArms *this)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined8 uVar6;
  
  piVar2 = *(int **)(this + 0x194);
  if (piVar2 != (int *)0x0) {
    pcVar3 = (char *)(**(code **)(*piVar2 + 0x54))(piVar2);
    iVar4 = std::string::compare(pcVar3);
    if ((iVar4 != 0) && (bf::game != (int *)0x0)) {
      uVar6 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,iVar4,iVar4);
      uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if (((int)uVar6 != 0) && (iVar4 = 0, 0 < *(int *)(this + 0x1e4))) {
        do {
          iVar1 = iVar4 * 4;
          iVar4 = iVar4 + 1;
          (**(code **)(*bf::game + 0x54))
                    (bf::game,*(undefined4 *)(iVar1 + *(int *)(this + 0x1d8)),uVar5,uVar5);
          uVar5 = extraout_EDX;
        } while (iVar4 < *(int *)(this + 0x1e4));
      }
    }
  }
  return;
}

