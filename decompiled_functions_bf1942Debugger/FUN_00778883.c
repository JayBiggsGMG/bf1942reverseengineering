/*
 * Program: BF1942_r.exe
 * Function: FUN_00778883
 * Entry: 00778883
 * Naming: address-based
 */


undefined1 FUN_00778883(void)

{
  bool bVar1;
  char *_Str;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_008e531c(local_54,0xc);
  FUN_008e531c(local_70,0xd);
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_54);
  if (bVar1) {
    uVar5 = 1;
    goto LAB_00778a4b;
  }
  _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                   (local_70);
  iVar2 = atoi(_Str);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,local_54);
  local_1c = iVar2;
  thunk_FUN_0041d03d(&local_8,local_38);
  if (local_8 == *(int *)(in_ECX + 0x2f4)) {
    thunk_FUN_0041d03d(&local_8,local_38);
    if (local_8 == *(int *)(in_ECX + 0x300)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_8c,"BFMenu\\InternetMenu.cpp");
      iVar2 = FUN_006018db(2,local_8c,0x4fe,local_a8);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Trying to add nonexisting server to favorites\n");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
      goto LAB_00778906;
    }
    iVar2 = thunk_FUN_00494e6c(0x254);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00775d12(*(undefined4 *)(local_8 + 0x2c));
    }
    puVar4 = (undefined4 *)thunk_FUN_0041d531(local_38);
    *puVar4 = uVar3;
    FUN_007774f5();
    local_8 = FUN_008e3ea4();
    puVar4 = (undefined4 *)thunk_FUN_0041d531(local_38);
    thunk_FUN_004185d5(*puVar4,&local_14,&local_10,&local_c,&local_18);
    iVar2 = 6;
    if (6 < *(int *)(*(int *)(in_ECX + 0xc) + 0x60)) {
      do {
        FUN_008e57c7(iVar2,local_8,local_14,local_10,local_c,local_18);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(*(int *)(in_ECX + 0xc) + 0x60));
    }
    *(undefined1 *)(in_ECX + 0x2ed) = 0;
    uVar5 = 1;
  }
  else {
LAB_00778906:
    uVar5 = 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
LAB_00778a4b:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  return uVar5;
}


