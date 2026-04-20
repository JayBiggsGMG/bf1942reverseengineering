// Original: BAPCombinerParallel
// Cleaned: BAPCombinerParallel
// Address: 0x08553540


/* dice::bf::ai::BAPCombinerParallel::BAPCombinerParallel(std::list<dice::bf::ai::BAPStatement*,
   std::allocator<dice::bf::ai::BAPStatement*> >&, int, bool) */

void __thiscall
dice::bf::ai::BAPCombinerParallel::BAPCombinerParallel
          (BAPCombinerParallel *this,list *param_1,int param_2,bool param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  bool local_16d;
  int *local_16c;
  int local_15c;
  int *local_3c;
  int *local_2c;
  
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870c428;
  std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::
  _List_base((allocator *)(this + 0x14));
  *(undefined ***)this = &PTR_execute_0870c3e8;
  this[0x1c] = (BAPCombinerParallel)param_3;
  uVar1 = std::__simple_alloc<std::_List_node<bool>,std::__default_alloc_template<true,0>>::allocate
                    (1);
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x20) + 4) = *(int *)(this + 0x20);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 0x10) = param_2;
  std::list<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::operator=
            ((list<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>> *)
             (this + 0x14),param_1);
  local_2c = (int *)**(int **)(this + 0x14);
  local_3c = *(int **)(this + 0x14);
  if (local_2c != local_3c) {
    do {
      *(BAPCombinerParallel **)(local_2c[2] + 4) = this;
      uVar3 = (**(code **)(*(int *)local_2c[2] + 0xc))((int *)local_2c[2]);
      *(uint *)(this + 8) = *(uint *)(this + 8) | (uint)uVar3;
      *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | (uint)((ulonglong)uVar3 >> 0x20);
      local_16d = false;
      local_15c = *(int *)(this + 0x20);
      piVar2 = (int *)std::list<bool,std::allocator<bool>>::_M_create_node
                                ((list<bool,std::allocator<bool>> *)(this + 0x20),&local_16d);
      *piVar2 = local_15c;
      piVar2[1] = *(int *)(local_15c + 4);
      **(int **)(local_15c + 4) = (int)piVar2;
      *(int **)(local_15c + 4) = piVar2;
      local_16c = local_2c;
      local_2c = (int *)*local_2c;
      local_3c = *(int **)(this + 0x14);
    } while (local_2c != local_3c);
  }
  return;
}

