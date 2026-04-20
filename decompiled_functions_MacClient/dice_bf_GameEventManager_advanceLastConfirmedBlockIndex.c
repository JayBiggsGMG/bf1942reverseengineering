/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::advanceLastConfirmedBlockIndex
 * Entry: 003de588
 * Naming: semantic
 */


/* dice::bf::GameEventManager::advanceLastConfirmedBlockIndex() */

undefined8 __thiscall
dice::bf::GameEventManager::advanceLastConfirmedBlockIndex(GameEventManager *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  int iVar7;
  
  lVar4 = (longlong)((ulonglong)*(uint *)(this + 0x78) + 1 << 0x20) >> 0x3f;
  uVar5 = ((ulonglong)*(uint *)(this + 0x78) + 1 & 0x1f) * 0x8000000 + lVar4;
  iVar3 = *(int *)(this + 0x70) >> 0x1f;
  uVar5 = ((uVar5 & 0x7ffffff) << 5 | (uVar5 << 0x20) >> 0x3b) - lVar4;
  iVar7 = (int)uVar5;
  if (iVar7 == (iVar3 * 0x20 | (uint)(*(int *)(this + 0x70) * 0x8000000 + iVar3) >> 0x1b) - iVar3) {
    uVar6 = 0;
  }
  else {
    iVar3 = (int)((uVar5 & 0xffffffff) << 2);
    piVar1 = *(int **)(this + iVar3 + 0x98);
    if (piVar1 == (int *)0x0) {
      uVar6 = 0;
    }
    else {
      while (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x10))(piVar2,(longlong)(int)this + 0xc);
        if (0 < piVar1[3]) {
          *piVar1 = *(int *)(*piVar1 + 8);
          piVar1[3] = piVar1[3] + -1;
        }
        if (piVar1[3] == 0) {
          piVar1[3] = 0;
          *piVar1 = 0;
          piVar1[1] = 0;
          piVar1[2] = 0;
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2);
        }
      }
      if (piVar1 != (int *)0x0) {
        operator_delete(piVar1);
      }
      *(undefined4 *)(this + iVar3 + 0x98) = 0;
      uVar6 = 1;
      *(int *)(this + 0x78) = iVar7;
    }
  }
  return uVar6;
}


