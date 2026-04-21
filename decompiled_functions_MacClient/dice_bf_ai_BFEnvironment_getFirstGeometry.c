/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getFirstGeometry
 * Entry: 00674bf0
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getFirstGeometry(dice::ref2::world::IObject*) */

undefined4 __thiscall
dice::bf::ai::BFEnvironment::getFirstGeometry(BFEnvironment *this,IObject *param_1)

{
  char cVar3;
  ulonglong uVar1;
  undefined4 uVar2;
  undefined **local_20;
  undefined **local_1c [7];
  
  local_20 = &PTR_FUN_00943560;
  local_1c[0] = &PTR_LAB_00943548;
  cVar3 = (*(code *)PTR_FUN_00943560)(&local_20);
  if (cVar3 == '\0') {
    for (uVar1 = FUN_00673394(param_1); (uVar1 & 0xffffffff) != 0;
        uVar1 = ref2::world::IObject::getSibling((IObject *)uVar1)) {
      param_1 = (IObject *)FUN_00674cbc(uVar1,&local_20,local_1c,1);
      if (param_1 != (IObject *)0x0) goto LAB_00674c94;
    }
    param_1 = (IObject *)0x0;
  }
LAB_00674c94:
  if (param_1 == (IObject *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x5c);
  }
  return uVar2;
}


