// Original: removeLexicon
// Cleaned: removeLexicon
// Address: 0x08362C00


/* dice::ref2::Locale::removeLexicon(std::string) */

void __thiscall dice::ref2::Locale::removeLexicon(Locale *this,int *param_2)

{
  char *__s2;
  int *piVar1;
  int iVar2;
  _List_node *local_2c;
  
  local_2c = (_List_node *)**(int **)(this + 8);
  if (local_2c != *(_List_node **)(this + 8)) {
    do {
      *(undefined1 *)(*(int *)(local_2c + 8) + *(int *)(*(int *)(local_2c + 8) + -0xc)) =
           std::string::_Rep::_S_terminal;
      __s2 = *(char **)(local_2c + 8);
      *(undefined1 *)(*param_2 + *(int *)(*param_2 + -0xc)) = std::string::_Rep::_S_terminal;
      iVar2 = strcasecmp((char *)*param_2,__s2);
      if (iVar2 == 0) {
        iVar2 = *(int *)local_2c;
        piVar1 = *(int **)(local_2c + 4);
        *(int **)(iVar2 + 4) = piVar1;
        *piVar1 = iVar2;
        std::string::_Rep::_M_dispose((allocator *)(*(int *)(local_2c + 8) + -0xc));
        std::__simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>::
        deallocate(local_2c,1);
        removeAllLexicon(this);
        loadAllLexicon(this);
        return;
      }
      local_2c = *(_List_node **)local_2c;
    } while (local_2c != *(_List_node **)(this + 8));
  }
  return;
}

