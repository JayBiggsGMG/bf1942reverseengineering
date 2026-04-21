/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DestroyTargetObjective::getCompletion
 * Entry: 000e4630
 * Naming: semantic
 */


/* dice::ref2::world::DestroyTargetObjective::getCompletion() const */

double __thiscall
dice::ref2::world::DestroyTargetObjective::getCompletion(DestroyTargetObjective *this)

{
  char cVar3;
  int *piVar1;
  int *piVar2;
  double dVar4;
  double dVar5;
  
  cVar3 = ObjectiveManager::is_client_side_manager();
  if (cVar3 == '\0') {
    piVar1 = (int *)getTargetObject(this);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    }
    while (piVar1 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar1 + 0x20))(piVar1,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar2 != (int *)0x0) goto LAB_000e4710;
      piVar1 = (int *)piVar1[0x14];
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
      }
    }
    piVar2 = (int *)0x0;
LAB_000e4710:
    if ((this[0x11c] == (DestroyTargetObjective)0x0) && (piVar2 != (int *)0x0)) {
      dVar4 = (double)(**(code **)(*piVar2 + 0x14))(piVar2);
      dVar5 = (double)(**(code **)(*piVar2 + 0x1c))(piVar2);
      *(float *)(this + 0x10c) = 1.0 - (float)(dVar5 / dVar4);
    }
    else {
      *(float *)(this + 0x10c) = 1.0;
    }
  }
  return (double)*(float *)(this + 0x10c);
}


