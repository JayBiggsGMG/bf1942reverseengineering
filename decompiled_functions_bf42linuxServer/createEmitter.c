// Original: createEmitter
// Cleaned: createEmitter
// Address: 0x081E77B0


/* dice::ref2::world::DecalManager::createEmitter() */

DecalEmitter * __thiscall dice::ref2::world::DecalManager::createEmitter(DecalManager *this)

{
  int iVar1;
  DecalEmitter *this_00;
  int *piVar2;
  
  this_00 = operator_new(0x18);
  DecalEmitter::DecalEmitter(this_00,this);
  iVar1 = *(int *)(this + 8);
  piVar2 = (int *)std::
                  __simple_alloc<std::_List_node<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if (piVar2 != (int *)0xfffffff8) {
    piVar2[2] = (int)this_00;
    if (this_00 != (DecalEmitter *)0x0) {
      (*(code *)**(undefined4 **)this_00)(this_00);
    }
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  if (this_00 != (DecalEmitter *)0x0) {
    (**(code **)(*(int *)this_00 + 4))(this_00);
  }
  return this_00;
}

