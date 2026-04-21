// Original: erase
// Cleaned: erase
// Address: 0x083F5D40


/* std::list<std::string, std::allocator<std::string > >::erase(std::_List_iterator<std::string,
   std::string&, std::string*>, std::_List_iterator<std::string, std::string&, std::string*>) */

int * std::list<std::string,std::allocator<std::string>>::erase
                (int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  _List_node *p_Var3;
  _List_node *p_Var4;
  
  p_Var4 = (_List_node *)*param_3;
  p_Var3 = (_List_node *)*param_4;
  if (p_Var4 != p_Var3) {
    do {
      *param_3 = *(int *)p_Var4;
      iVar1 = *(int *)p_Var4;
      piVar2 = *(int **)(p_Var4 + 4);
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      string::_Rep::_M_dispose((allocator *)(*(int *)(p_Var4 + 8) + -0xc));
      __simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>::deallocate
                (p_Var4,1);
      p_Var4 = (_List_node *)*param_3;
      p_Var3 = (_List_node *)*param_4;
    } while (p_Var4 != p_Var3);
  }
  *param_1 = (int)p_Var3;
  return param_1;
}

