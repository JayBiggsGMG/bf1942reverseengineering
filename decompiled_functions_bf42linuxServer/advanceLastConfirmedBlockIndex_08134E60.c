// Original: advanceLastConfirmedBlockIndex
// Cleaned: advanceLastConfirmedBlockIndex
// Address: 0x08134E60


/* dice::bf::GameEventManager::advanceLastConfirmedBlockIndex() */

undefined4 __thiscall
dice::bf::GameEventManager::advanceLastConfirmedBlockIndex(GameEventManager *this)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  int *piVar6;
  int iVar7;
  
  iVar4 = *(int *)(this + 0x98);
  uVar1 = iVar4 + 1;
  uVar5 = uVar1;
  if ((int)uVar1 < 0) {
    uVar5 = iVar4 + 0x20;
  }
  iVar7 = uVar1 - (uVar5 & 0xffffffe0);
  uVar3 = 0;
  if (iVar7 != *(int *)(this + 0x90) % 0x20) {
    piVar2 = *(int **)(this + iVar7 * 4 + 0xb8);
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      piVar6 = (int *)*piVar2;
      if (piVar6 != (int *)0x0) {
        do {
          (**(code **)(*piVar6 + 0x10))(piVar6,this + 0xc,iVar4,iVar4);
          iVar4 = piVar2[3];
          if (0 < iVar4) {
            *piVar2 = *(int *)(*piVar2 + 8);
            iVar4 = iVar4 + -1;
            piVar2[3] = iVar4;
          }
          if (iVar4 == 0) {
            piVar2[3] = 0;
            *piVar2 = 0;
            piVar2[1] = 0;
            piVar2[2] = 0;
          }
          (**(code **)(*piVar6 + 8))(piVar6);
          piVar6 = (int *)*piVar2;
          iVar4 = extraout_ECX;
        } while (piVar6 != (int *)0x0);
      }
      operator_delete(piVar2);
      *(undefined4 *)(this + iVar7 * 4 + 0xb8) = 0;
      *(int *)(this + 0x98) = iVar7;
      uVar3 = 1;
    }
  }
  return uVar3;
}

