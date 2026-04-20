/*
 * Program: BF1942_r.exe
 * Function: FUN_00837af9
 * Entry: 00837af9
 * Naming: address-based
 */


void FUN_00837af9(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  float10 fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  float local_8;
  
  fVar2 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  local_8 = (float)fVar2;
  if (((*(int *)(in_ECX + 0x22c) != 3) && (*(char *)(in_ECX + 0x234) == '\0')) &&
     (fVar2 < (float10)*(float *)(in_ECX + 0x230) + (float10)10.0)) {
    thunk_FUN_00422159(0x1c,0);
    return;
  }
  iVar1 = FUN_007f13a4(*(undefined4 *)(in_ECX + 0xa4));
  if (iVar1 == 0) {
    return;
  }
  iVar1 = (**(code **)(**(int **)(iVar1 + 0x20) + 0x9c))();
  if (iVar1 == 1) {
    iVar1 = *(int *)(in_ECX + 0x22c);
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        if (iVar1 != 3) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_5c,"false");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,"AIBot\\BotMain.cpp");
          iVar1 = FUN_006018db(3,local_40,0x18b8,local_5c);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                          "Internal error, unknown pose.");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          this = local_5c;
LAB_00837c17:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
          return;
        }
        goto LAB_00837c9c;
      }
LAB_00837d68:
      thunk_FUN_00422159(0x1d,0x3f800000);
      uVar4 = 0;
LAB_00837cae:
      uVar3 = 0x1c;
LAB_00837cb4:
      thunk_FUN_00422159(uVar3,uVar4);
      *(float *)(in_ECX + 0x230) = local_8;
      *(undefined1 *)(in_ECX + 0x234) = 1;
      return;
    }
LAB_00837d7f:
    uVar4 = 0;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        *(undefined4 *)(in_ECX + 0x22c) = 1;
        goto LAB_00837d9f;
      }
      iVar1 = *(int *)(in_ECX + 0x22c);
      if (iVar1 == 1) {
LAB_00837c9c:
        thunk_FUN_00422159(0x1d,0);
        uVar4 = 0x3f800000;
        goto LAB_00837cae;
      }
      if (iVar1 == 2) goto LAB_00837d68;
      if (iVar1 != 3) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_b0,"AIBot\\BotMain.cpp");
        iVar1 = FUN_006018db(4,local_b0,0x18ea,local_94);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "Internal error, unknown pose.");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
        this = local_94;
        goto LAB_00837c17;
      }
      goto LAB_00837d7f;
    }
    iVar1 = *(int *)(in_ECX + 0x22c);
    if (iVar1 == 1) {
      thunk_FUN_00422159(0x1c,0);
      uVar4 = 0;
      uVar3 = 0x1d;
      goto LAB_00837cb4;
    }
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_78,"AIBot\\BotMain.cpp");
        iVar1 = FUN_006018db(4,local_78,0x18d1,local_24);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "Internal error, unknown pose.");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
        this = local_24;
        goto LAB_00837c17;
      }
      goto LAB_00837c9c;
    }
    uVar4 = 0x3f800000;
  }
  thunk_FUN_00422159(0x1d,uVar4);
  thunk_FUN_00422159(0x1c,0);
LAB_00837d9f:
  *(undefined1 *)(in_ECX + 0x234) = 0;
  return;
}


