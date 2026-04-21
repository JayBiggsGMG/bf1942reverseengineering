// Original: insert
// Cleaned: insert
// Address: 0x08069AE0


/* std::list<std::string, std::allocator<std::string > >::insert(std::_List_iterator<std::string,
   std::string&, std::string*>, std::string const&) */

undefined4 *
std::list<std::string,std::allocator<std::string>>::insert
          (undefined4 *param_1,undefined4 param_2,int *param_3,string *param_4)

{
  int *piVar1;
  
  piVar1 = (int *)__default_alloc_template<true,0>::allocate(0xc);
  if ((string *)(piVar1 + 2) != (string *)0x0) {
    string::string((string *)(piVar1 + 2),param_4);
  }
  *piVar1 = *param_3;
  piVar1[1] = *(int *)(*param_3 + 4);
  **(undefined4 **)(*param_3 + 4) = piVar1;
  *(int **)(*param_3 + 4) = piVar1;
  *param_1 = piVar1;
  return param_1;
}

