// Original: addCondition
// Cleaned: addCondition
// Address: 0x08554B80


/* dice::bf::ai::BAPConAnd::addCondition(dice::bf::ai::BAPCondition*) */

void __thiscall dice::bf::ai::BAPConAnd::addCondition(BAPConAnd *this,BAPCondition *param_1)

{
  int iVar1;
  int *piVar2;
  
  *(BAPConAnd **)(param_1 + 4) = this;
  iVar1 = *(int *)(this + 8);
  piVar2 = (int *)std::
                  __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if (piVar2 != (int *)0xfffffff8) {
    piVar2[2] = (int)param_1;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

