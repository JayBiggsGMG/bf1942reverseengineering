/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::deactivateAllObjects
 * Entry: 001f0ac4
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor::deactivateAllObjects() */

void __thiscall dice::ref2::tool::ObjectEditor::deactivateAllObjects(ObjectEditor *this)

{
  ObjectEditor *pOVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  ObjectEditor *local_18 [6];
  
  pOVar1 = *(ObjectEditor **)(this + 0x38);
  while( true ) {
    if (pOVar1 == this + 0x34) break;
    deactivateMarkedObject(this,*(MarkedObject **)(pOVar1 + 8));
    pOVar1 = *(ObjectEditor **)(pOVar1 + 4);
  }
  local_18[0] = this + 0x34;
  local_1c = *(undefined4 *)(this + 0x38);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,this + 0x30,&local_1c,local_18);
  updateParentObject(this,(IPlayerObject *)0x0);
  iVar2 = getActiveObject();
  if (iVar2 != 0) {
    if (*(int **)(iVar2 + 0x50) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0x50) + 0x7c))();
    }
  }
  return;
}


