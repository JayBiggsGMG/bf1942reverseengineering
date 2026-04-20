// Original: setModPaths
// Cleaned: setModPaths
// Address: 0x08428190


/* dice::ref2::io::FileManager::setModPaths(std::vector<std::string, std::allocator<std::string > >)
    */

void __thiscall dice::ref2::io::FileManager::setModPaths(FileManager *param_1,vector *param_2)

{
  std::vector<std::string,std::allocator<std::string>>::operator=
            ((vector<std::string,std::allocator<std::string>> *)(param_1 + 0x38),param_2);
  return;
}

