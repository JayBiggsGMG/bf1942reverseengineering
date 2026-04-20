// Original: getFileInfo
// Cleaned: getFileInfo
// Address: 0x08429CA0


/* dice::ref2::io::FlatArchive::getFileInfo(std::string const&, dice::ref2::io::FileInfo&) */

undefined4 __thiscall
dice::ref2::io::FlatArchive::getFileInfo(FlatArchive *this,string *param_1,FileInfo *param_2)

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
  if (local_2c[0] == *(int *)(this + 0x1c)) {
    uVar3 = 0;
  }
  else {
    std::string::assign((string *)param_2);
    param_2[4] = (FileInfo)0x0;
    if (*(int *)(this + 0x3c) == 0) {
      uVar3 = *(undefined4 *)(local_2c[0] + 0x14);
    }
    else {
      uVar3 = *(undefined4 *)(local_2c[0] + 0x18);
    }
    *(undefined4 *)(param_2 + 8) = uVar3;
    uVar3 = *(undefined4 *)(local_2c[0] + 0x20);
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(local_2c[0] + 0x24);
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    uVar3 = *(undefined4 *)(local_2c[0] + 0x24);
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(local_2c[0] + 0x20);
    *(undefined4 *)(param_2 + 0x20) = uVar3;
    uVar3 = 1;
  }
  return uVar3;
}

