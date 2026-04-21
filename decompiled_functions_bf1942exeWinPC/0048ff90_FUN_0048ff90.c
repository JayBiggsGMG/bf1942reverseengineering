// Function: FUN_0048ff90
// Address: 0048ff90


void __fastcall FUN_0048ff90(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1cc [12];
  undefined4 uStack_1c0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_184 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_168 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_150 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_118 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [4];
  char local_dc [220];
  
  uVar2 = FUN_004b7030();
  switch(uVar2) {
  case 0:
    FUN_006b3e20();
    return;
  case 1:
    *(undefined1 *)(param_1 + 0x248) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_114,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (DAT_00971eac + 0x2ac));
    iVar4 = *DAT_009a2380;
    uStack_1c0 = 0x4900c4;
    pcVar5 = (char *)std::operator+(local_dc,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              *)"mods/");
    std::operator+(local_f8,pcVar5);
    cVar1 = (**(code **)(iVar4 + 0x10))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_150,"");
      FUN_006b4b30();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_150);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_118);
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1cc,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x22c));
    FUN_006b4130();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_118);
    return;
  case 2:
    *(undefined1 *)(param_1 + 0x248) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a0,"");
    FUN_006b4b30();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a0);
    return;
  case 3:
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(param_1 + 0x22c));
    if ((uVar3 != 0) && (cVar1 = FUN_004b6fc0(), cVar1 == '\0')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_184,"");
      uStack_1c0 = 0x490023;
      iVar4 = FUN_005821a0();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "Wait for server failed.");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_184);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
      return;
    }
    break;
  case 4:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_168,"");
    FUN_006b4b30();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_168);
    *(undefined1 *)(param_1 + 0x248) = 0;
  }
  return;
}


