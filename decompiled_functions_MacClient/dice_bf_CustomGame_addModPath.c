/*
 * Program: Battlefield 1942
 * Function: dice::bf::CustomGame::addModPath
 * Entry: 008c7620
 * Naming: semantic
 */


/* dice::bf::CustomGame::addModPath(std::string) */

void __thiscall dice::bf::CustomGame::addModPath(longlong param_1,undefined8 param_2)

{
  undefined4 local_10;
  
  local_10 = (uint)local_10._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (param_1 + 0x48,param_2,local_10);
  return;
}


