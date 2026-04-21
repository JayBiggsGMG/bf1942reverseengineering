/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::positionChanged
 * Entry: 0065f0c4
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::positionChanged() */

void __thiscall dice::bf::ai::AIObjectReal::positionChanged(AIObjectReal *this)

{
  int iVar1;
  char cVar4;
  longlong lVar2;
  int *piVar3;
  uint uVar5;
  longlong lVar6;
  
  lVar6 = (longlong)(int)this;
  if (((*(int *)(this + *(int *)(this + 8) * 4 + 0x2c) != -1) && (*(int *)(this + 8) != 0)) &&
     (this[0xc] != (AIObjectReal)0x0)) {
    cVar4 = (**(code **)(*(int *)this + 0x6c))();
    if (cVar4 != '\0') {
      lVar2 = (**(code **)(*(int *)this + 0xc0))(lVar6);
      iVar1 = *(int *)(this + 8);
      piVar3 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                (IAIEnvironment::instance,iVar1,
                                 (ulonglong)(lVar2 << 0x20) >> 0x23 & 1);
      (**(code **)(*piVar3 + 0xc))(piVar3,*(undefined4 *)(this + iVar1 * 4 + 0x2c));
    }
  }
  if (lVar6 != -0x14) {
    uVar5 = 0;
    do {
      piVar3 = *(int **)((int)lVar6 + 0x14);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x18))();
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 4;
    } while (uVar5 < 6);
  }
  return;
}


