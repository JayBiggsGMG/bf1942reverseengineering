/*
 * Program: BF1942_r.exe
 * Function: FUN_006ee35a
 * Entry: 006ee35a
 * Naming: address-based
 */


int * FUN_006ee35a(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"baseSystem != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\FlatArchive.cpp");
    FUN_006018db(3,local_3c,0x458,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar2 = thunk_FUN_00494e6c(0x84);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_006eded5(in_ECX);
  }
  cVar1 = FUN_006ee1fb(param_1,param_2,param_3);
  if (cVar1 == '\0') {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x50))(1);
    }
    piVar3 = (int *)0x0;
  }
  return piVar3;
}


