// Original: destroyObject
// Cleaned: destroyObject
// Address: 0x081A5660


/* dice::ref2::world::ObjectManager::destroyObject(dice::ref2::world::IObject*) */

void __regparm1 dice::ref2::world::ObjectManager::destroyObject(IObject *param_1)

{
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  ObjectManager *in_stack_00000004;
  IObject *in_stack_00000008;
  
  pvVar1 = *(vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> **)
            (in_stack_00000004 + 0xb8);
  puVar2 = *(undefined4 **)(pvVar1 + 4);
  if (puVar2 == *(undefined4 **)(pvVar1 + 8)) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_insert_aux(pvVar1,puVar2,&stack0x00000008,puVar2,param_1);
  }
  else {
    iVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_stack_00000008;
      iVar3 = *(int *)(pvVar1 + 4);
    }
    *(int *)(pvVar1 + 4) = iVar3 + 4;
  }
  removeAllMessagesToRec(in_stack_00000004,in_stack_00000008);
  return;
}

