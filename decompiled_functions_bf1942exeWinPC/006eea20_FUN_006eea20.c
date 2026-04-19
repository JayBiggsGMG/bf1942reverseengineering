// Function: FUN_006eea20
// Address: 006eea20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_006eea20(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_006ee900();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  iVar1 = FUN_0045baf0(4);
  if (iVar1 == 0) {
    DAT_00a786f0 = 0;
  }
  else {
    DAT_00a786f0 = FUN_006ee8b0();
  }
  iVar1 = FUN_0045baf0(0x24);
  if (iVar1 == 0) {
    DAT_00a786f8 = 0;
  }
  else {
    DAT_00a786f8 = FUN_00721c40();
  }
  iVar1 = FUN_0045baf0(0x20);
  if (iVar1 == 0) {
    DAT_00a786fc = 0;
  }
  else {
    DAT_00a786fc = FUN_00725f90();
  }
  iVar1 = FUN_0045baf0(0x24);
  if (iVar1 == 0) {
    DAT_00a78700 = 0;
  }
  else {
    DAT_00a78700 = FUN_007221d0(6);
  }
  iVar1 = FUN_0045baf0(0x30);
  if (iVar1 == 0) {
    DAT_00a78704 = 0;
  }
  else {
    DAT_00a78704 = FUN_00721170();
  }
  iVar1 = FUN_0045baf0(0x38);
  if (iVar1 == 0) {
    DAT_00a78708 = 0;
  }
  else {
    DAT_00a78708 = FUN_00727f30();
  }
  iVar1 = FUN_0045baf0(0xd4);
  if (iVar1 == 0) {
    DAT_00a7870c = 0;
  }
  else {
    DAT_00a7870c = FUN_00730360();
  }
  iVar1 = FUN_0045baf0(0x40);
  if (iVar1 == 0) {
    _DAT_00a786f4 = 0;
  }
  else {
    _DAT_00a786f4 = FUN_0072c730();
  }
  (**(code **)(*DAT_0095f8d4 + 0xac))(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1,"AI reseted.");
  return param_1;
}


