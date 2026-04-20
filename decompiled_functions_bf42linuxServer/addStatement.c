// Original: addStatement
// Cleaned: addStatement
// Address: 0x08553A20


/* dice::bf::ai::BAPCombinerParallel::addStatement(dice::bf::ai::BAPStatement*) */

void __thiscall
dice::bf::ai::BAPCombinerParallel::addStatement(BAPCombinerParallel *this,BAPStatement *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  bool local_14d;
  int *local_14c;
  int local_13c;
  
  *(BAPCombinerParallel **)(param_1 + 4) = this;
  local_13c = *(int *)(this + 0x14);
  local_14c = (int *)std::
                     __simple_alloc<std::_List_node<dice::bf::ai::BAPStatement*>,std::__default_alloc_template<true,0>>
                     ::allocate(1);
  if (local_14c != (int *)0xfffffff8) {
    local_14c[2] = (int)param_1;
  }
  *local_14c = local_13c;
  local_14c[1] = *(int *)(local_13c + 4);
  **(int **)(local_13c + 4) = (int)local_14c;
  *(int **)(local_13c + 4) = local_14c;
  uVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | (uint)((ulonglong)uVar2 >> 0x20);
  *(uint *)(this + 8) = *(uint *)(this + 8) | (uint)uVar2;
  local_14d = false;
  local_13c = *(int *)(this + 0x20);
  piVar1 = (int *)std::list<bool,std::allocator<bool>>::_M_create_node
                            ((list<bool,std::allocator<bool>> *)(this + 0x20),&local_14d);
  *piVar1 = local_13c;
  piVar1[1] = *(int *)(local_13c + 4);
  **(int **)(local_13c + 4) = (int)piVar1;
  *(int **)(local_13c + 4) = piVar1;
  return;
}

