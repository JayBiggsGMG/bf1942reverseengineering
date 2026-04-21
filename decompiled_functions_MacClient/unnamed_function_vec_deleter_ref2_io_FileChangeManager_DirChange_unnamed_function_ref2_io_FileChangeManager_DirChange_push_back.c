/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>::push_back
 * Entry: 0084d450
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::FileChangeManager::DirChange,
   std::allocator<dice::ref2::io::FileChangeManager::DirChange>
   >::push_back(dice::ref2::io::FileChangeManager::DirChange const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
     ::push_back(int *param_1,string *param_2)

{
  string *this;
  uint local_20;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    this = (string *)(*param_1 + param_1[1] * 0x10);
    if (this != (string *)0x0) {
      string::string(this,param_2);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_2 + 0xc);
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_20 = (uint)local_20._1_3_;
    append_realloc(param_1,1,param_2,local_20);
  }
  return;
}


