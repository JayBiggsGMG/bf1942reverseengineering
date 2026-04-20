/*
 * Program: BF1942_r.exe
 * Function: FUN_00804034
 * Entry: 00804034
 * Naming: address-based
 */


void FUN_00804034(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  undefined1 local_c [8];
  
  iVar1 = thunk_FUN_004284dc();
  thunk_FUN_004837ba(iVar1 + 1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (iVar1 * 0x1c + *(int *)(in_ECX + 0x54)),param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,param_1);
  local_10 = iVar1;
  thunk_FUN_00428c5d(local_2c);
  FUN_006b1548(local_c,local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  FUN_00803eef(iVar1 + 1);
  uVar3 = 0;
  uVar2 = FUN_007ff672(0);
  FUN_008034ec(uVar2,uVar3);
  return;
}


