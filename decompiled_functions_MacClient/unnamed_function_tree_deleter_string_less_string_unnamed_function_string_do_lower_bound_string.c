/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::do_lower_bound<std::string>
 * Entry: 0083dca4
 * Naming: semantic
 */


/* std::__tree_deleter<std::string, std::less<std::string >, std::allocator<std::string >
   >::do_lower_bound::node* std::__tree_deleter<std::string, std::less<std::string >,
   std::allocator<std::string > >::do_lower_bound<std::string >(std::string const&, std::string
   const, std::string const) const */

node * __thiscall
std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
do_lower_bound<std::string>(undefined8 param_1_00,string *param_1,node *param_3,node *param_4)

{
  int iVar1;
  node *pnVar2;
  
  while (pnVar2 = param_3, pnVar2 != (node *)0x0) {
    iVar1 = string::compare((string *)(pnVar2 + 0xc),param_1);
    if (iVar1 < 0) {
      param_3 = *(node **)(pnVar2 + 4);
    }
    else {
      param_3 = *(node **)pnVar2;
      param_4 = pnVar2;
    }
  }
  return param_4;
}


