/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0041871b
 * Entry: 00405443
 * Naming: address-based
 */


void thunk_FUN_0041871b(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1,
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *param_2,undefined4 param_3)

{
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [28];
  undefined4 uStack_c4;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_a8 [136];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  bVar1 = true;
  uStack_c4 = 0x41873f;
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_a8,param_2,3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  while( true ) {
    pbVar2 = std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)abStack_a8,
                             abStack_20);
    if (pbVar2 == (basic_istream<char,struct_std::char_traits<char>_> *)0x0) {
      pbVar2 = (basic_istream<char,struct_std::char_traits<char>_> *)0x0;
    }
    else {
      pbVar2 = pbVar2 + *(int *)(*(int *)pbVar2 + 4);
    }
    if (((uint)pbVar2 & ~-(uint)((*(uint *)(pbVar2 + 4) & 6) != 0)) == 0) break;
    uStack_c4 = 0x3f800000;
    if (bVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_e0,param_1);
      FUN_008e888b(0,*in_ECX);
      bVar1 = false;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,"");
      FUN_008e888b(0,*in_ECX);
    }
    uStack_c4 = param_3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_e0,abStack_20);
    FUN_008e888b(2,*in_ECX);
    *in_ECX = *in_ECX + 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_a8);
  return;
}


