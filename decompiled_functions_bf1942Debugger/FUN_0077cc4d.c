/*
 * Program: BF1942_r.exe
 * Function: FUN_0077cc4d
 * Entry: 0077cc4d
 * Naming: address-based
 */


void FUN_0077cc4d(void)

{
  int iVar1;
  undefined1 auStack_48 [24];
  undefined4 uStack_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = thunk_FUN_00496b1e();
  if (iVar1 != 0) {
    uStack_30 = 0x77cc70;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"PLAYER_CALLED_FOR_ARTILLERY");
    FUN_0060237b(auStack_48,local_20);
    FUN_0077f973();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uStack_30 = 0x77cca9;
    FUN_007a9815();
  }
  return;
}


