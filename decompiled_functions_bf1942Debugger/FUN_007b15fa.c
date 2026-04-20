/*
 * Program: BF1942_r.exe
 * Function: FUN_007b15fa
 * Entry: 007b15fa
 * Naming: address-based
 */


void FUN_007b15fa(void)

{
  bool bVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  undefined1 auStack_17c [16];
  undefined4 uStack_16c;
  undefined1 *puStack_168;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_164;
  undefined1 auStack_160 [8];
  undefined4 uStack_158;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (*(char *)(DAT_00c1c248 + 0xd0) != '\0') {
    FUN_007b1175();
  }
  FUN_007aaa01();
  if ((undefined4 *)DAT_00d16f88[3] == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)DAT_00d16f88[3];
  }
  if (piVar6 != (int *)DAT_00d16f88[3]) {
    do {
      iVar4 = piVar6[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(iVar4 + 0x1c));
      bVar1 = std::operator==(local_40,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        *)(local_8 + 0x2c));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      if (bVar1) break;
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)DAT_00d16f88[3]);
    if (iVar4 != 0) {
      *DAT_00d16f88 = iVar4;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_5c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(*DAT_00d16f88 + 0x1c));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(*DAT_00d16f88 + 0x38));
      uStack_158 = 0x7b16ca;
      pcVar2 = (char *)std::operator+(local_78,local_40);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_24,pcVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (DAT_00c1c248 + 0x23c),pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"BFMenu\\SkirmishMenu.cpp");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_5c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)*DAT_00d16f88);
      uStack_158 = 0x7b1757;
      iVar4 = FUN_006018db();
      pbVar3 = local_5c;
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "startSkirmish: ");
      std::operator<<(pbVar5,pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)*DAT_00d16f88);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (DAT_00c1de90 + 0x160),local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      *(undefined4 *)(DAT_00c1de90 + 0x100) = 3;
      *(undefined4 *)(DAT_00c1de90 + 0x6dc) = 0;
      *(undefined4 *)(*(int *)(DAT_00d07898 + 0x38) + 0x4c) = 1;
      thunk_FUN_0046ffdd(auStack_17c);
      FUN_0078bd14(auStack_160);
      pbStack_164 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7b181f;
      FUN_0078b31f();
      *(undefined4 *)(*(int *)(DAT_00d07898 + 0x38) + 0x90) = 2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"LOADING_PRESS_ESCAPE_TO_CANCEL");
      puStack_168 = auStack_160;
      pbStack_164 = local_24;
      uStack_16c = 0x7b185b;
      FUN_0060237b();
      pbStack_164 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7b1862;
      FUN_0078b1d2();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      FUN_007b100f();
    }
  }
  return;
}


