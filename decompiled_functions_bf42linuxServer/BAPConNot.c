// Original: BAPConNot
// Cleaned: BAPConNot
// Address: 0x08556040


/* dice::bf::ai::BAPConNot::BAPConNot(dice::bf::ai::BAPCondition*) */

void __thiscall dice::bf::ai::BAPConNot::BAPConNot(BAPConNot *this,BAPCondition *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870c4c0;
  uVar2 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 8) + 4) = *(int *)(this + 8);
  *(undefined ***)this = &PTR_evaluate_0870c5e8;
  *(BAPConNot **)(param_1 + 4) = this;
  iVar1 = **(int **)(this + 8);
  piVar3 = (int *)std::
                  __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if (piVar3 != (int *)0xfffffff8) {
    piVar3[2] = (int)param_1;
  }
  *piVar3 = iVar1;
  piVar3[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar3;
  *(int **)(iVar1 + 4) = piVar3;
  return;
}

