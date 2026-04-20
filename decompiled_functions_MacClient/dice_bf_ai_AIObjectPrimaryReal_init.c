/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryReal::init
 * Entry: 0065cb64
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryReal::init() */

void __thiscall dice::bf::ai::AIObjectPrimaryReal::init(AIObjectPrimaryReal *this)

{
  IObject *pIVar1;
  
  AIObjectReal::init((AIObjectReal *)this);
  traverseObject(this,*(IObject **)(*(int *)(this + 0x3c) + 0x54));
  pIVar1 = (IObject *)(**(code **)(**(int **)(this + 0x3c) + 0x74))();
  traverseObject(this,pIVar1);
  return;
}


