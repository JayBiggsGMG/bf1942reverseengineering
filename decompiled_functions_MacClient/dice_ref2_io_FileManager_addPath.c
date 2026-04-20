/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::addPath
 * Entry: 0084e0bc
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::addPath(std::string) */

void __thiscall dice::ref2::io::FileManager::addPath(longlong param_1,undefined8 param_2)

{
  undefined4 local_10;
  
  local_10 = (uint)local_10._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (param_1 + 0x48,param_2,local_10);
  return;
}


