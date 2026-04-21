// Original: registerTeleporter
// Cleaned: registerTeleporter
// Address: 0x0863DA30


/* dice::bf::ai::SAI::registerTeleporter(int) */

void __thiscall dice::bf::ai::SAI::registerTeleporter(SAI *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(this + 0xf0);
  piVar2 = (int *)std::__simple_alloc<std::_List_node<int>,std::__default_alloc_template<true,0>>::
                  allocate(1);
  if (piVar2 != (int *)0xfffffff8) {
    piVar2[2] = param_1;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

