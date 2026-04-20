/*
 * Program: BF1942_r.exe
 * Function: FUN_0041871b
 * Entry: 0041871b
 * Naming: address-based
 */


void FUN_0041871b(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,undefined4 param_3)

{
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [28];
  undefined4 local_c4;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [136];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  bVar1 = true;
  local_c4 = 0x41873f;
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_a8,param_2,3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  while( true ) {
    pbVar2 = std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)local_a8,local_20
                            );
    if (pbVar2 == (basic_istream<char,struct_std::char_traits<char>_> *)0x0) {
      pbVar2 = (basic_istream<char,struct_std::char_traits<char>_> *)0x0;
    }
    else {
      pbVar2 = pbVar2 + *(int *)(*(int *)pbVar2 + 4);
    }
    if (((uint)pbVar2 & ~-(uint)((*(uint *)(pbVar2 + 4) & 6) != 0)) == 0) break;
    local_c4 = 0x3f800000;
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
    local_c4 = param_3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_e0,local_20);
    FUN_008e888b(2,*in_ECX);
    *in_ECX = *in_ECX + 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_a8);
  return;
}


