// Original: addPath
// Cleaned: addPath
// Address: 0x08428140


/* dice::ref2::io::FileManager::addPath(std::string) */

void __thiscall dice::ref2::io::FileManager::addPath(FileManager *this,string *param_2)

{
  string *this_00;
  int iVar1;
  
  this_00 = *(string **)(this + 0x3c);
  if (this_00 == *(string **)(this + 0x40)) {
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)(this + 0x38),
               *(undefined4 *)(this + 0x3c),param_2,this_00);
  }
  else {
    iVar1 = 0;
    if (this_00 != (string *)0x0) {
      std::string::string(this_00,param_2);
      iVar1 = *(int *)(this + 0x3c);
    }
    *(int *)(this + 0x3c) = iVar1 + 4;
  }
  return;
}

