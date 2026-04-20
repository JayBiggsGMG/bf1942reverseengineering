/*
 * Program: Battlefield 1942
 * Function: dice::bf::InfoBuffer::insertString
 * Entry: 003bdf44
 * Naming: semantic
 */


/* dice::bf::InfoBuffer::insertString(std::string const&, __bool8) */

void dice::bf::InfoBuffer::insertString(undefined4 *param_1,undefined8 param_2)

{
  undefined4 local_20;
  undefined4 local_1c;
  
  local_1c = (uint)local_1c._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::erase(param_1,*param_1,local_1c);
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back(param_1,param_2,local_20);
  return;
}


