/*
 * Program: BF1942_r.exe
 * Function: FUN_00528d5e
 * Entry: 00528d5e
 * Naming: address-based
 */


int FUN_00528d5e(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  int local_8;
  
  if ((param_1 == -1) || (param_2 == -1)) {
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)FUN_00527d40(&local_8,&param_1);
    if (*piVar1 == *(int *)(in_ECX + 0x2c)) {
      iVar2 = thunk_FUN_00494e6c(0xc);
      if (iVar2 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = FUN_00528cdf();
      }
      if (local_8 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_50,"BFMaterialSystem\\MaterialManager.cpp");
        iVar2 = FUN_006018db(4,local_50,0x88,local_34);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "Unable to allocate memory!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      }
      local_10 = param_1;
      local_c = local_8;
      FUN_00528784(local_18,&local_10);
    }
    else {
      local_8 = *(int *)(*piVar1 + 0x10);
    }
    iVar2 = local_8;
    piVar1 = (int *)FUN_00527d91(&param_1,&param_2);
    if (*piVar1 == *(int *)(iVar2 + 4)) {
      iVar2 = thunk_FUN_00494e6c(0x10);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00528cf3();
      }
      if (iVar2 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"BFMaterialSystem\\MaterialManager.cpp");
        iVar3 = FUN_006018db(4,local_34,0x94,local_50);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "Unable to allocate memory!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      }
      local_10 = param_2;
      local_c = iVar2;
      FUN_00528817(local_18,&local_10);
    }
    else {
      iVar2 = *(int *)(*piVar1 + 0x10);
    }
  }
  return iVar2;
}


