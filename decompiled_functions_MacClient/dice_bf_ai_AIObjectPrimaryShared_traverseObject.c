/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryShared::traverseObject
 * Entry: 0065d660
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryShared::traverseObject(dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AIObjectPrimaryShared::traverseObject(AIObjectPrimaryShared *this,IObject *param_1)

{
  int *piVar1;
  char cVar3;
  IObject *pIVar2;
  
  if (param_1 != (IObject *)0x0) {
    piVar1 = *(int **)(param_1 + 0x58);
    if (piVar1 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar1 + 0x6c))();
      if (cVar3 != '\0') {
        return;
      }
      (**(code **)(*piVar1 + 0x90))(piVar1,this);
      (**(code **)(*(int *)this + 0x74))(this,piVar1);
    }
    traverseObject(this,*(IObject **)(param_1 + 0x54));
    pIVar2 = (IObject *)(**(code **)(*(int *)param_1 + 0x74))(param_1);
    traverseObject(this,pIVar2);
  }
  return;
}


