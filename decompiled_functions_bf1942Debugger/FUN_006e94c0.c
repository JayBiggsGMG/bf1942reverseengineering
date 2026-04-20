/*
 * Program: BF1942_r.exe
 * Function: FUN_006e94c0
 * Entry: 006e94c0
 * Naming: address-based
 */


int * FUN_006e94c0(undefined4 param_1,int param_2,undefined4 param_3)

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
              (local_20,"baseSystem");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\ZipArchive.cpp");
    FUN_006018db(3,local_3c,0x1f8,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar2 = thunk_FUN_00494e6c(0x58);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_006e93ef(in_ECX);
  }
  cVar1 = FUN_006e9135(param_1,param_2,param_3);
  if (cVar1 == '\0') {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x3c))(1);
    }
    piVar3 = (int *)0x0;
  }
  return piVar3;
}


