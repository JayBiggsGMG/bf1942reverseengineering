/*
 * Program: BF1942_r.exe
 * Function: FUN_00475a0c
 * Entry: 00475a0c
 * Naming: address-based
 */


void FUN_00475a0c(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(int *)(in_ECX + 0x2d8) != 0) && (cVar1 = thunk_FUN_0049c656(), cVar1 != '\0')) {
    thunk_FUN_004a0096();
    if (*(int **)(in_ECX + 0xc4) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0xc4) + 0x28))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_58,PTR_s_BF1942__Ver__Thu__29_Jan_2004_11_00bfbd18);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (local_3c,"Error ");
      std::operator+(local_20,pbVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      cVar1 = (**(code **)(**(int **)(in_ECX + 0xc4) + 0xc))(local_20,0x80,0x80,0,1,0xffffffff);
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        return;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"BFMainNewRend\\Setup.cpp");
  iVar3 = FUN_006018db(5,local_20,0x1728,local_3c);
  pbVar2 = param_1;
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Critial error (exiting): ");
  std::operator<<(pbVar4,pbVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    param_1 = param_1 + 4;
  }
  else {
    param_1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
               (param_1 + 4);
  }
  iVar3 = MessageBoxA((HWND)0x0,(LPCSTR)param_1,"Bf1942 Error",0x12);
  if (iVar3 == 4) {
    DAT_00c1c242 = 1;
  }
  else if (iVar3 != 5) {
    if (*(int **)(in_ECX + 0xc4) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0xc4) + 0x28))();
    }
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}


