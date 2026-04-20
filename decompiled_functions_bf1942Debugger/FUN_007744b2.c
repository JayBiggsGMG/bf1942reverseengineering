/*
 * Program: BF1942_r.exe
 * Function: FUN_007744b2
 * Entry: 007744b2
 * Naming: address-based
 */


void FUN_007744b2(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b8aaa4;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 3));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xb));
  in_ECX[0x13] = 0xffffffff;
  in_ECX[0x14] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x15));
  in_ECX[0x1d] = 0xffffffff;
  in_ECX[0x1e] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1f));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x27));
  *(undefined1 *)(in_ECX + 0x34) = 0;
  *(undefined1 *)((int)in_ECX + 0xd1) = 0;
  *(undefined1 *)((int)in_ECX + 0xd2) = 0;
  *(undefined1 *)((int)in_ECX + 0xd3) = 0;
  *(undefined1 *)(in_ECX + 0x35) = 0;
  *(undefined1 *)((int)in_ECX + 0xd5) = 0;
  *(undefined1 *)((int)in_ECX + 0xd6) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x37));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x3e));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x46));
  FUN_0077323e();
  return;
}


