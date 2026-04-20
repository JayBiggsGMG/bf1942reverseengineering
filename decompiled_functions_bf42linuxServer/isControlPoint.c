// Original: isControlPoint
// Cleaned: isControlPoint
// Address: 0x08457E00


/* dice::ref2::tool::isControlPoint(dice::ref2::world::IObject*) */

bool dice::ref2::tool::isControlPoint(IObject *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  if ((param_1 == (IObject *)0x0) || (piVar1 = *(int **)(param_1 + 0x4c), piVar1 == (int *)0x0)) {
    bVar3 = false;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
    bVar3 = iVar2 == world::CID_ControlPointTemplate;
  }
  return bVar3;
}

