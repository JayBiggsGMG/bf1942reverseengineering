// Original: positionChanged
// Cleaned: positionChanged
// Address: 0x085E0430


/* dice::bf::ai::AIObjectReal::positionChanged() */

void __thiscall dice::bf::ai::AIObjectReal::positionChanged(AIObjectReal *this)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  
  if (((*(int *)(this + *(int *)(this + 8) * 4 + 0x2c) != -1) && (*(int *)(this + 8) != 0)) &&
     (this[0xc] != (AIObjectReal)0x0)) {
    cVar1 = (**(code **)(*(int *)this + 0x6c))(this);
    if (cVar1 != '\0') {
      uVar3 = (**(code **)(*(int *)this + 0xc0))(this);
      piVar2 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                (IAIEnvironment::instance,*(undefined4 *)(this + 8),uVar3 >> 3 & 1);
      (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(this + *(int *)(this + 8) * 4 + 0x2c));
    }
  }
  if (this != (AIObjectReal *)0xffffffec) {
    uVar3 = 0;
    do {
      piVar2 = *(int **)(this + uVar3 * 4 + 0x14);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x18))(piVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 6);
  }
  return;
}

