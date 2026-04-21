/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryShared::init
 * Entry: 0065d604
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryShared::init() */

void __thiscall dice::bf::ai::AIObjectPrimaryShared::init(AIObjectPrimaryShared *this)

{
  IObject *pIVar1;
  
  AIObjectShared::init((AIObjectShared *)this);
  traverseObject(this,*(IObject **)(*(int *)(this + 0x34) + 0x54));
  pIVar1 = (IObject *)(**(code **)(**(int **)(this + 0x34) + 0x74))();
  traverseObject(this,pIVar1);
  return;
}


