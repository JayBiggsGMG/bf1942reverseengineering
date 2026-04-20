/*
 * Program: BF1942_r.exe
 * Function: FUN_006cecb4
 * Entry: 006cecb4
 * Naming: address-based
 */


int FUN_006cecb4(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1);
    FUN_006cd500();
    uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
              (local_20,uVar2 - 1);
    while( true ) {
      piVar3 = (int *)FUN_006ce94a(&param_1,local_20);
      if (*piVar3 != *(int *)(in_ECX + 0xc)) break;
      uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              rfind(local_20,'/',*(uint *)npos_exref);
      if (uVar2 == *(uint *)npos_exref) {
        iVar1 = 0;
        goto LAB_006cedb2;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
                (local_20,uVar2);
    }
    iVar1 = *piVar3 + 0x28;
    iVar4 = FUN_006cd57f();
    if (iVar4 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\IoFile\\FileManager.cpp");
      iVar4 = FUN_006018db(4,local_3c,0x248,local_58);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "archives empty");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    }
LAB_006cedb2:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return iVar1;
}


