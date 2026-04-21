// Original: pushStatement
// Cleaned: pushStatement
// Address: 0x08612F20


/* dice::bf::ai::BAPDebugger::pushStatement(dice::bf::ai::BAPStatement*) */

void __thiscall dice::bf::ai::BAPDebugger::pushStatement(BAPDebugger *this,BAPStatement *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(this + 0x1c);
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
  return;
}

