// Function: FUN_00728fd0
// Address: 00728fd0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00728fd0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            uint param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_88 [4];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_84 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4;
  
  piVar1 = DAT_00a89cd8;
  if (DAT_00a89cd8 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,(char *)0x0);
    return param_1;
  }
  uVar3 = (**(code **)(*DAT_00a89cd8 + 0xc))();
  if (uVar3 <= param_2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,"Invalid vehicle id");
    return param_1;
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88,3);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar1 + 0x18))(param_2);
  std::operator<<(abStack_84,pbVar4);
  cVar2 = (**(code **)(*piVar1 + 0x10))(param_2);
  if (cVar2 == '\0') {
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_88," (Not used)");
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            ((basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff70);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_((basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)&stack0xffffff70);
  return pbStack_4;
}


