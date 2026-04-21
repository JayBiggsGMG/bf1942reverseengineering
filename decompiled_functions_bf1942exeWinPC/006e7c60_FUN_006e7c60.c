// Function: FUN_006e7c60
// Address: 006e7c60


void __fastcall FUN_006e7c60(int param_1)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_208 [4];
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined1 **ppuStack_1fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1e4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1e0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1dc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1d8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1d0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1bc [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ac [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a0 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_190 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_184 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_174 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_168 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_158 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_14c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_13c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_120 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_104 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  undefined1 local_dc [220];
  
  if (*(char *)(param_1 + 8) == '\0') {
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6e7c85;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1bc,"");
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6e7c94;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a0,"");
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6e7ca6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6e7cb5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_184,"");
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6e7cc7;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c,"");
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6e7cd9;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130,"");
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6e7ce8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_168,"");
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6e7cfa;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar2 = *DAT_009a9420;
    pbStack_1d0 = local_1bc;
    pbStack_1d4 = local_1a0;
    pbStack_1d8 = local_114;
    pbStack_1dc = local_184;
    pbStack_1e0 = local_14c;
    pbStack_1e4 = local_130;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_208,"Settings/Profile.con");
    FUN_00445ad0(local_dc);
    cVar1 = (**(code **)(iVar2 + 0x20))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_104);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_190);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_158);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_174);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_13c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_1e4);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe38,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pbStack_1e4,"");
      ppuStack_1fc = &pbStack_1e4;
      uStack_200 = 4;
      uStack_204 = 0x6e7e0b;
      iVar2 = FUN_005821a0();
      ppuStack_1fc = (undefined1 **)0x6e7e1a;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Failed to load profile");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pbStack_1e4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe38);
      FUN_0045ce70();
    }
    FUN_006c56f0();
    FUN_006c5710();
    FUN_006c5750();
    FUN_006c5730();
    FUN_006af180();
    *(undefined1 *)(param_1 + 8) = 1;
    FUN_006e5e70();
  }
  return;
}


