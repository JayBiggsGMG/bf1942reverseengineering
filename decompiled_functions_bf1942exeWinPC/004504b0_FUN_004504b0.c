// Function: FUN_004504b0
// Address: 004504b0


void FUN_004504b0(void)

{
  char ****_Filename;
  undefined4 uVar1;
  undefined4 *unaff_EDI;
  undefined4 *puVar2;
  undefined4 uStack_78;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_74;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [4];
  char ***local_64;
  undefined4 local_60;
  uint uStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c [28];
  char cStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8 [8];
  
  pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x4504ba;
  local_64 = (char ***)FUN_0045baf0();
  if ((char ****)local_64 != (char ****)0x0) {
    *local_64 = (char **)local_64;
  }
  if ((char ****)(local_64 + 1) != (char ****)0x0) {
    local_64[1] = (char **)local_64;
  }
  pbStack_74 = local_68;
  uStack_78 = 0;
  local_60 = 0;
  (**(code **)(*DAT_009a2380 + 0x28))(&stack0x00000004);
  if (unaff_EDI == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)*unaff_EDI;
  }
  for (; puVar2 != unaff_EDI; puVar2 = (undefined4 *)*puVar2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_4c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (puVar2 + 2));
    uStack_2c = puVar2[10];
    uStack_24 = puVar2[0xc];
    cStack_30 = *(char *)(puVar2 + 9);
    uStack_20 = puVar2[0xd];
    uStack_1c = puVar2[0xe];
    uStack_18 = puVar2[0xf];
    uStack_14 = puVar2[0x10];
    uStack_10 = puVar2[0x11];
    if (cStack_30 == '\0') {
      std::operator+(local_68,abStack_8);
      _Filename = (char ****)local_64;
      if (uStack_50 < 0x10) {
        _Filename = &local_64;
      }
      _chmod((char *)_Filename,0x180);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
  }
  if (unaff_EDI == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *unaff_EDI;
  }
  FUN_00478870(&uStack_78,uVar1,unaff_EDI);
  FUN_0045bb60(unaff_EDI);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_8);
  return;
}


