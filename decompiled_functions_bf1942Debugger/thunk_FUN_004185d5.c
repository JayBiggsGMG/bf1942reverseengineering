/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004185d5
 * Entry: 0040450c
 * Naming: address-based
 */


void thunk_FUN_004185d5(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                       undefined4 *param_5)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [20];
  undefined4 uStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [16];
  undefined4 uStack_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  *param_5 = *(undefined4 *)(in_ECX + 0x98);
  thunk_FUN_004281be();
  uStack_50 = 0x41860d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_48,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x38));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_64,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x1c));
  cVar2 = FUN_007779d4();
  if (cVar2 == '\0') {
    uStack_38 = 0x418651;
    bVar3 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(param_1 + 0x18c),abStack_20);
    if (!bVar3) {
      uStack_50 = 0x418688;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_48,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x1e0));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_64,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x218));
      cVar2 = thunk_FUN_004848ab();
      if (cVar2 != '\0') {
        *param_2 = *(undefined4 *)(in_ECX + 0x8c);
        *param_3 = *(undefined4 *)(in_ECX + 0x90);
        uVar1 = *(undefined4 *)(in_ECX + 0x94);
        goto LAB_004186c5;
      }
    }
    *param_4 = 0x3f000000;
    *param_3 = 0x3f000000;
    *param_2 = 0x3f000000;
  }
  else {
    *param_2 = 0x3f800000;
    *param_3 = 0x3f800000;
    uVar1 = 0x3f4ccccd;
LAB_004186c5:
    *param_4 = uVar1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  return;
}


