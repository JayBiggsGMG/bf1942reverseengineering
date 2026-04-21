// Original: addStatement
// Cleaned: addStatement
// Address: 0x08554600


/* dice::bf::ai::BAPCombinerSerial::addStatement(dice::bf::ai::BAPStatement*) */

void __thiscall
dice::bf::ai::BAPCombinerSerial::addStatement(BAPCombinerSerial *this,BAPStatement *param_1)

{
  int iVar1;
  int *piVar2;
  
  *(BAPCombinerSerial **)(param_1 + 4) = this;
  iVar1 = *(int *)(this + 0x14);
  piVar2 = (int *)std::
                  __simple_alloc<std::_List_node<dice::bf::ai::BAPStatement*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if (piVar2 != (int *)0xfffffff8) {
    piVar2[2] = (int)param_1;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  *(undefined4 *)(this + 0x18) = **(undefined4 **)(this + 0x14);
  return;
}

