// Original: erase
// Cleaned: erase
// Address: 0x08163F50


/* std::list<dice::bf::ActionBufferEntry, std::allocator<dice::bf::ActionBufferEntry>
   >::erase(std::_List_iterator<dice::bf::ActionBufferEntry, dice::bf::ActionBufferEntry&,
   dice::bf::ActionBufferEntry*>) */

int * std::list<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>::erase
                (int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)*param_3;
  iVar2 = *piVar1;
  piVar3 = (int *)piVar1[1];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  __default_alloc_template<true,0>::deallocate(piVar1,0x20);
  *param_1 = iVar2;
  return param_1;
}

