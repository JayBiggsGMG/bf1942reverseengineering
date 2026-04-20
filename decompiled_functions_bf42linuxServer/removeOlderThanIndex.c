// Original: removeOlderThanIndex
// Cleaned: removeOlderThanIndex
// Address: 0x081196C0


/* dice::bf::ActionBuffer::removeOlderThanIndex(int) */

void __thiscall dice::bf::ActionBuffer::removeOlderThanIndex(ActionBuffer *this,int param_1)

{
  _List_node *p_Var1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)this;
  if ((((int *)*piVar3 == piVar3) || (((int *)*piVar3)[7] <= param_1)) &&
     (piVar4 = (int *)*piVar3, piVar4 != piVar3)) {
    do {
      if (piVar4[7] == param_1) {
        return;
      }
      p_Var1 = (_List_node *)*piVar3;
      piVar3 = *(int **)(p_Var1 + 4);
      iVar2 = *(int *)p_Var1;
      *piVar3 = iVar2;
      *(int **)(iVar2 + 4) = piVar3;
      std::
      __simple_alloc<std::_List_node<dice::bf::ActionBufferEntry>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var1,1);
      piVar3 = *(int **)this;
      piVar4 = (int *)*piVar3;
    } while (piVar4 != piVar3);
  }
  return;
}

