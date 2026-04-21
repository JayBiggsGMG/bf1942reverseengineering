/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::positionChanged
 * Entry: 00661680
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::positionChanged() */

void __thiscall dice::bf::ai::AIObjectShared::positionChanged(AIObjectShared *this)

{
  char cVar3;
  longlong lVar1;
  int *piVar2;
  uint uVar4;
  longlong lVar5;
  
  lVar5 = (longlong)(int)this;
  if ((*(int *)(this + 0x2c) != -1) && (this[0xc] != (AIObjectShared)0x0)) {
    cVar3 = (**(code **)(*(int *)this + 0x6c))();
    if (cVar3 != '\0') {
      lVar1 = (**(code **)(*(int *)this + 0xc0))(lVar5);
      piVar2 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                (IAIEnvironment::instance,0,(ulonglong)(lVar1 << 0x20) >> 0x23 & 1);
      (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(this + 0x2c));
    }
  }
  if (lVar5 != -0x14) {
    uVar4 = 0;
    do {
      piVar2 = *(int **)((int)lVar5 + 0x14);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x18))();
      }
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 4;
    } while (uVar4 < 6);
  }
  return;
}


