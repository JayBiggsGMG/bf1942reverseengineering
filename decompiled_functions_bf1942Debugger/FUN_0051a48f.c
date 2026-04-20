/*
 * Program: BF1942_r.exe
 * Function: FUN_0051a48f
 * Entry: 0051a48f
 * Naming: address-based
 */


uint FUN_0051a48f(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_2);
  if (uVar1 < 0x40) {
    puVar2 = (undefined4 *)FUN_00508fb4();
    uVar1 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[2] = 0;
      *puVar2 = &PTR_LAB_00b39490;
    }
    if (puVar2 == (undefined4 *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"event")
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"BFMultiPlayer\\GameEventManager.cpp");
      iVar3 = FUN_006018db(3,local_24,0xb4,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Failed to create event");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (param_1);
    uVar6 = 8;
    if ((int)uVar4 < 8) {
      uVar6 = uVar4;
    }
    if (0 < (int)uVar6) {
      do {
        pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[](param_1,uVar1);
        *(char *)((int)puVar2 + uVar1 + 0xc) = *pcVar5;
        uVar1 = uVar1 + 1;
      } while ((int)uVar1 < (int)uVar6);
    }
    *(undefined1 *)(uVar1 + 0xc + (int)puVar2) = 0;
    uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (param_2);
    uVar1 = 0x3f;
    if ((int)uVar6 < 0x3f) {
      uVar1 = uVar6;
    }
    uVar6 = 0;
    if (0 < (int)uVar1) {
      do {
        pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[](param_2,uVar6);
        *(char *)((int)puVar2 + uVar6 + 0x14) = *pcVar5;
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < (int)uVar1);
    }
    *(undefined1 *)(uVar6 + 0x14 + (int)puVar2) = 0;
    uVar1 = FUN_0051a0bf(puVar2);
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}


