/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::remove
 * Entry: 00333224
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::remove(dice::ref2::geom::TreeMesh*) */

void __thiscall dice::ref2::geom::TreeMeshTemplate::remove(TreeMeshTemplate *this,TreeMesh *param_1)

{
  TreeMeshTemplate *pTVar1;
  undefined1 auStack_20 [4];
  TreeMeshTemplate *local_1c [7];
  
  pTVar1 = *(TreeMeshTemplate **)(this + 0x1c);
  do {
    if (pTVar1 == this + 0x18) {
LAB_00333274:
      if (*(int *)(this + 0x14) == 0) {
        unload(this);
      }
      return;
    }
    if (*(TreeMesh **)(pTVar1 + 8) == param_1) {
      local_1c[0] = pTVar1;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_20,this + 0x14,local_1c);
      goto LAB_00333274;
    }
    pTVar1 = *(TreeMeshTemplate **)(pTVar1 + 4);
  } while( true );
}


