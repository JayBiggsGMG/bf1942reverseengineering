/*
 * Program: BF1942_r.exe
 * Function: FUN_0090defa
 * Entry: 0090defa
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0090defa(void)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (in_ECX);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,pcVar1);
  local_8 = (**(code **)(*DAT_00c4d2a0 + 0xc))(local_24,2,0,0);
  FUN_0090dc7d(&local_8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  piVar2 = (int *)FUN_0090d50c();
  if (*piVar2 == 0) {
    if ((DAT_00d3af08 != 0) && (DAT_00d3af08 = DAT_00d3af08 + -1, DAT_00d3af08 == 0)) {
      _DAT_00d3af04 = 0;
    }
    uVar3 = 0;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    FUN_006252d8(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    FUN_0090de7b();
    uVar3 = 1;
  }
  return uVar3;
}


