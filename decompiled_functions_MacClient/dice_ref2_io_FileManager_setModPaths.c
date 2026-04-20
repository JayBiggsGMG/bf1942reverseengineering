/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::setModPaths
 * Entry: 0084e0ec
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::setModPaths(std::vector<std::string, std::allocator<std::string > >)
    */

void __thiscall dice::ref2::io::FileManager::setModPaths(FileManager *this,FileManager *param_2)

{
  uint local_10;
  
  if (this + 0x48 != param_2) {
    local_10 = (uint)local_10._1_3_;
    __ZNSt13__vec_deleterISsSaISsEE6assignIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
              (this + 0x48,(ulonglong)*(uint *)param_2,
               (ulonglong)*(uint *)param_2 + (ulonglong)*(uint *)(param_2 + 4) * 0xc,local_10);
  }
  return;
}


