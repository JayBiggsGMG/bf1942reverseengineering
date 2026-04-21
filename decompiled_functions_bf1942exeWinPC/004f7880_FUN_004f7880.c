// Function: FUN_004f7880
// Address: 004f7880


void FUN_004f7880(void)

{
  uint uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  uVar1 = FUN_00613440();
  if ((uVar1 & 0x40) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"Ub_Fire")
    ;
    iVar2 = FUN_00612460();
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,"Ub_LieFire");
    iVar2 = FUN_00612460();
  }
  if ((iVar2 != 0) && (iVar2 = FUN_00613870(local_1c,1), -1 < iVar2)) {
    FUN_007eb7e0();
    FUN_004f5a20(1,iVar2);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


