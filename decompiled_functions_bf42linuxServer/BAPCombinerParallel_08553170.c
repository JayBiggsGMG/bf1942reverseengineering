// Original: BAPCombinerParallel
// Cleaned: BAPCombinerParallel
// Address: 0x08553170


/* dice::bf::ai::BAPCombinerParallel::BAPCombinerParallel(std::list<dice::bf::ai::BAPStatement*,
   std::allocator<dice::bf::ai::BAPStatement*> >&, int) */

void __thiscall
dice::bf::ai::BAPCombinerParallel::BAPCombinerParallel
          (BAPCombinerParallel *this,list *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  int *local_1c;
  
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870c428;
  std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::
  _List_base((allocator *)(this + 0x14));
  *(undefined ***)this = &PTR_execute_0870c3e8;
  this[0x1c] = (BAPCombinerParallel)0x1;
  uVar2 = std::__simple_alloc<std::_List_node<bool>,std::__default_alloc_template<true,0>>::allocate
                    (1);
  *(undefined4 *)(this + 0x20) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x20) + 4) = *(int *)(this + 0x20);
  *(int *)(this + 0x10) = param_2;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  std::list<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::operator=
            ((list<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>> *)
             (this + 0x14),param_1);
  local_1c = (int *)**(int **)(this + 0x14);
  if (local_1c != *(int **)(this + 0x14)) {
    do {
      *(BAPCombinerParallel **)(local_1c[2] + 4) = this;
      uVar4 = (**(code **)(*(int *)local_1c[2] + 0xc))((int *)local_1c[2]);
      *(uint *)(this + 8) = *(uint *)(this + 8) | (uint)uVar4;
      *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | (uint)((ulonglong)uVar4 >> 0x20);
      iVar1 = *(int *)(this + 0x20);
      piVar3 = (int *)std::
                      __simple_alloc<std::_List_node<bool>,std::__default_alloc_template<true,0>>::
                      allocate(1);
      if (piVar3 != (int *)0xfffffff8) {
        *(undefined1 *)(piVar3 + 2) = 0;
      }
      *piVar3 = iVar1;
      piVar3[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar3;
      *(int **)(iVar1 + 4) = piVar3;
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(this + 0x14));
  }
  return;
}

