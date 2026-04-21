// Function: FUN_00401870
// Address: 00401870


void __thiscall
FUN_00401870(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            undefined4 param_4)

{
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [28];
  undefined4 uStack_c4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [136];
  
  uStack_c4 = 0x401891;
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_88,param_3,3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
  bVar1 = true;
  while( true ) {
    pbVar2 = std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)local_88,local_a4
                            );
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
                (abStack_e0,param_2);
      FUN_007d4980(0,*param_1);
      bVar1 = false;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,"");
      FUN_007d4980(0,*param_1);
    }
    uStack_c4 = param_4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_e0,local_a4);
    FUN_007d4980(2,*param_1);
    *param_1 = *param_1 + 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_88);
  return;
}


