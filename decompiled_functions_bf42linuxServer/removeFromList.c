// Original: removeFromList
// Cleaned: removeFromList
// Address: 0x082590E0


/* dice::ref2::world::IResponsePhysics::removeFromList(dice::ref2::world::ResponsePhysicsList&) */

undefined4 __thiscall
dice::ref2::world::IResponsePhysics::removeFromList
          (IResponsePhysics *this,ResponsePhysicsList *param_1)

{
  IResponsePhysics *pIVar1;
  int iVar2;
  
  pIVar1 = *(IResponsePhysics **)param_1;
  if (pIVar1 == this) {
    if (*(int *)(pIVar1 + 4) != 0) {
      return 0;
    }
    if (*(IResponsePhysics **)(param_1 + 4) == pIVar1) {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      iVar2 = *(int *)(pIVar1 + 8);
      *(undefined4 *)(iVar2 + 4) = 0;
      *(int *)param_1 = iVar2;
    }
  }
  else if ((*(IResponsePhysics **)(param_1 + 4) == this) || (*(int *)(this + 8) == 0)) {
    iVar2 = *(int *)(this + 4);
    if (iVar2 == 0) {
      return 0;
    }
    if (pIVar1 == (IResponsePhysics *)0x0) {
      return 0;
    }
    *(undefined4 *)(iVar2 + 8) = 0;
    *(int *)(param_1 + 4) = iVar2;
  }
  else {
    iVar2 = *(int *)(this + 4);
    if (iVar2 == 0) {
      return 0;
    }
    *(int *)(iVar2 + 8) = *(int *)(this + 8);
    *(int *)(*(int *)(this + 8) + 4) = iVar2;
  }
  return 1;
}

