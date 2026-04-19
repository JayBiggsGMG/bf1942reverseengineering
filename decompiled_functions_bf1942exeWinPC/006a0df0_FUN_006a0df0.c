// Function: FUN_006a0df0
// Address: 006a0df0


undefined4 __fastcall FUN_006a0df0(int param_1)

{
  int iVar1;
  char *_Str;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a4 [16];
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_88;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_80;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  local_58 = *(int *)(DAT_0095f2e0 + 4);
  if (local_58 != 0) {
    if (*(char *)(param_1 + 0x29c) != '\0') {
      FUN_006a09c0();
    }
    *(undefined1 *)(param_1 + 0x29c) = 0;
    iVar1 = FUN_007cfdb0();
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0xc;
      pbStack_84 = local_54;
      pbStack_88 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6a0e50;
      FUN_007d09a0();
      pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0xd;
      pbStack_84 = local_1c;
      pbStack_88 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6a0e60;
      FUN_007d09a0();
      pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_64;
      pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_60;
      pbStack_88 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_5c;
      uStack_90 = 8;
      uStack_94 = 0x6a0e7f;
      iStack_8c = iVar1;
      FUN_007d10b0();
      pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_64;
      pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_60;
      pbStack_88 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_5c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_a4,"9999");
      FUN_007d4980(8,iVar1);
      _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_1c);
      pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6a0ebb;
      atoi(_Str);
      pbStack_80 = local_54;
      pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6a0ecb;
      uVar2 = FUN_006a0d20();
      pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6a0edc;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"gamespy");
      pbStack_84 = local_54;
      pbStack_88 = local_38;
      iStack_8c = 0x6a0ef2;
      pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   uVar2;
      FUN_0046fb00();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    }
  }
  return 1;
}


