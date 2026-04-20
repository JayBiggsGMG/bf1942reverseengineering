// Original: setFileTime
// Cleaned: setFileTime
// Address: 0x0842A800


/* dice::ref2::io::FlatArchive::setFileTime(std::string const&, unsigned long long) */

bool dice::ref2::io::FlatArchive::setFileTime(string *param_1,ulonglong param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 in_stack_00000010;
  int local_3c [4];
  int local_2c [7];
  
  getFixPathDelimiters((ref2 *)local_3c,(string *)param_2,'/');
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
  iVar2 = *(int *)(param_1 + 0x1c);
  if (local_2c[0] != iVar2) {
    *(undefined4 *)(local_2c[0] + 0x24) = in_stack_00000010;
    *(undefined4 *)(local_2c[0] + 0x20) = param_2._4_4_;
  }
  return local_2c[0] != iVar2;
}

