// Original: getCompletion
// Cleaned: getCompletion
// Address: 0x0828C910


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::DestroyTargetObjective::getCompletion() const */

longdouble __thiscall
dice::ref2::world::DestroyTargetObjective::getCompletion(DestroyTargetObjective *this)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  longdouble lVar5;
  longdouble lVar6;
  
  cVar2 = ObjectiveManager::is_client_side_manager();
  if (cVar2 == '\0') {
    piVar3 = (int *)getTargetObject(this);
    piVar4 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_ICompositeObject);
    }
    while (piVar3 = piVar4, piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar3 + 0x28))(piVar3,0xc4a4,0xc4a4,piVar3);
      if (piVar4 != (int *)0x0) goto LAB_0828c9ab;
      piVar1 = (int *)piVar3[0x14];
      piVar4 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar3,piVar3);
      }
    }
    piVar4 = (int *)0x0;
LAB_0828c9ab:
    if ((this[0x114] == (DestroyTargetObjective)0x0) && (piVar4 != (int *)0x0)) {
      lVar5 = (longdouble)(**(code **)(*piVar4 + 0x1c))(piVar4);
      lVar6 = (longdouble)(**(code **)(*piVar4 + 0x14))(piVar4);
      *(float *)(this + 0x104) =
           (float)((longdouble)_DAT_0866ebd4 - (longdouble)(float)lVar5 / lVar6);
    }
    else {
      *(undefined4 *)(this + 0x104) = 0x3f800000;
    }
  }
  return (longdouble)*(float *)(this + 0x104);
}

