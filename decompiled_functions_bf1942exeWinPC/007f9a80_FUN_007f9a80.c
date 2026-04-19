// Function: FUN_007f9a80
// Address: 007f9a80


undefined4 __fastcall
FUN_007f9a80(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = std::operator==(param_1,"endSkip");
  if ((bVar1) ||
     (uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(param_1,"*/",0), uVar2 != *(uint *)npos_exref)) {
    DAT_00a8fb30 = '\0';
    return 1;
  }
  if (DAT_00a8fb30 != '\0') {
    return 1;
  }
  bVar1 = std::operator==(param_1,"beginSkip");
  if ((!bVar1) &&
     (uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(param_1,"/*",0), uVar2 == *(uint *)npos_exref)) {
    return 0;
  }
  DAT_00a8fb30 = '\x01';
  return 1;
}


