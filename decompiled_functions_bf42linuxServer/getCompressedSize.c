// Original: getCompressedSize
// Cleaned: getCompressedSize
// Address: 0x0842A8D0


/* dice::ref2::io::FlatArchive::getCompressedSize(std::string const&) */

undefined4 dice::ref2::io::FlatArchive::getCompressedSize(string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_3c [4];
  int local_2c [7];
  
  getFixPath((string *)local_3c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>>
  ::find((string *)local_2c);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  uVar3 = 0;
  if (local_2c[0] != *(int *)(param_1 + 0x1c)) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(local_2c[0] + 0x14);
    }
  }
  return uVar3;
}

