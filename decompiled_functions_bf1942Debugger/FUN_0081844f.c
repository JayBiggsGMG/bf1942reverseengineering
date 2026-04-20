/*
 * Program: BF1942_r.exe
 * Function: FUN_0081844f
 * Entry: 0081844f
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0081844f(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  char *pcVar5;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_a0 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = (**(code **)(*DAT_00d34a3c + 0x18))(param_2);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"NoBot");
  }
  else {
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,3);
    uVar2 = FUN_00833ff2();
    iVar1 = 0;
    if ((uVar2 & 0xff) != 0) {
      do {
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00809037(local_20,iVar1);
        pcVar5 = " ";
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(local_a0,iVar1)
        ;
        pbVar4 = std::operator<<(pbVar4,pcVar5);
        std::operator<<(pbVar4,pbVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(local_a0,endl_exref);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uVar2 & 0xff));
    }
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_a8);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_a8);
  }
  return param_1;
}


