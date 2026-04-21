// Function: FUN_007fd640
// Address: 007fd640


void __fastcall
FUN_007fd640(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  char *local_c;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
            (param_2,0,*(uint *)npos_exref);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
            (param_3,0,*(uint *)npos_exref);
  bVar3 = false;
  bVar2 = false;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::begin(param_1);
  piVar4 = (int *)std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::end(param_1);
  if (local_c != (char *)*piVar4) {
    do {
      cVar1 = *local_c;
      if ((bVar2) || ((((cVar1 < '0' || ('9' < cVar1)) && (cVar1 != '-')) && (cVar1 != '.')))) {
        if (bVar3) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator+=(param_3,cVar1);
          bVar2 = true;
        }
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(param_2,cVar1);
        bVar3 = true;
      }
      local_c = local_c + 1;
      piVar4 = (int *)std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      end(param_1);
    } while (local_c != (char *)*piVar4);
  }
  return;
}


