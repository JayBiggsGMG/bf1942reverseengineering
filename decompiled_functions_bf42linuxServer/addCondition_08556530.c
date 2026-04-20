// Original: addCondition
// Cleaned: addCondition
// Address: 0x08556530


/* dice::bf::ai::BAPConNot::addCondition(dice::bf::ai::BAPCondition*) */

void __thiscall dice::bf::ai::BAPConNot::addCondition(BAPConNot *this,BAPCondition *param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((int *)**(int **)(this + 8) == *(int **)(this + 8)) {
    *(BAPConNot **)(param_1 + 4) = this;
    iVar1 = **(int **)(this + 8);
    piVar2 = (int *)std::
                    list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
                    _M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                    *)(this + 8),&param_1);
    *piVar2 = iVar1;
    piVar2[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
  }
  return;
}

