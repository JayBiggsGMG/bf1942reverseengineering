// Original: fileExists
// Cleaned: fileExists
// Address: 0x08428E00


/* dice::ref2::io::FlatArchive::fileExists(std::string const&) */

bool dice::ref2::io::FlatArchive::fileExists(string *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_3c [4];
  int local_2c [7];
  
  getFixPath((string *)local_3c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>>
  ::find((string *)local_2c);
  iVar3 = *(int *)(param_1 + 0x1c);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  return local_2c[0] != iVar3;
}

