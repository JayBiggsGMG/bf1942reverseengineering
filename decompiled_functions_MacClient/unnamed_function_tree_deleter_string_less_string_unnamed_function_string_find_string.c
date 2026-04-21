/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::find<std::string>
 * Entry: 0083d3d4
 * Naming: semantic
 */


/* std::__tree_deleter<std::string, std::less<std::string >, std::allocator<std::string >
   >::find::__generic_iterator<(__bool8)0> std::__tree_deleter<std::string, std::less<std::string >,
   std::allocator<std::string > >::find<std::string >(std::string const&) const */

void std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
     find<std::string>(string *param_1)

{
  node *pnVar1;
  int iVar2;
  __tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> *in_r4;
  undefined8 in_r5;
  
  pnVar1 = do_lower_bound<std::string>(in_r4,in_r5,*(undefined4 *)(in_r4 + 4),in_r4 + 4);
  if ((pnVar1 == (node *)(in_r4 + 4)) ||
     (iVar2 = string::compare((string *)in_r5,(string *)(pnVar1 + 0xc)), iVar2 < 0)) {
    *(__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> **)param_1 =
         in_r4 + 4;
  }
  else {
    *(node **)param_1 = pnVar1;
  }
  return;
}


