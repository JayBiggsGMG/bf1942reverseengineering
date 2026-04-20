/*
 * Program: BF1942_r.exe
 * Function: FUN_004c674b
 * Entry: 004c674b
 * Naming: address-based
 */


void FUN_004c674b(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  
  if (*(char *)(in_ECX + 0x14) == '\0') {
    iVar1 = *(int *)(in_ECX + 8);
    local_a = 0;
    local_10 = 0x48;
    local_f = 0x70;
    local_e = 0x57;
    local_d = 0x78;
    local_c = 0x39;
    local_b = 0x7a;
    if (*(uint *)(iVar1 + 0x3c) < 0x10) {
      iVar1 = iVar1 + 0x28;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x28);
    }
    iVar1 = FUN_004d09ca(*(undefined4 *)(in_ECX + 0x10),iVar1,&local_10,&LAB_004c6667,&LAB_004c6679,
                         &LAB_004c669d,&LAB_004c668b,in_ECX);
    if (iVar1 == 0) {
      *(undefined1 *)(in_ECX + 0x14) = 1;
      FUN_004cfa4e();
      if (*(int *)(in_ECX + 0x1020) != -1) {
        FUN_004cfa4e();
      }
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"Matchmaking\\GameSpyHost\\GameSpyHost.cpp");
      iVar1 = FUN_006018db(4,local_48,0x4c,local_2c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "qr_init failed");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"The GameSpy QR SDK failed to initialize.\n");
      (**(code **)(*DAT_00c54414 + 0xc))(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
  }
  return;
}


