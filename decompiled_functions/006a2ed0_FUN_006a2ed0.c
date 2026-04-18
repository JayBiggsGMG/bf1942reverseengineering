// Function: FUN_006a2ed0
// Address: 006a2ed0


void __fastcall FUN_006a2ed0(int param_1)

{
  int iVar1;
  char *_Str;
  undefined4 uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [12];
  undefined4 uStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_54;
  undefined4 uStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  iVar1 = FUN_007cfdb0();
  if (0 < iVar1) {
    do {
      uStack_50 = 7;
      pbStack_54 = local_1c;
      uStack_58 = 0x6a2f15;
      FUN_007d09a0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_64,local_1c);
      FUN_0069ec70(0);
      _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_38);
      uStack_50 = 0x6a2f49;
      iVar1 = atoi(_Str);
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + iVar1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      iVar3 = iVar3 + 1;
      iVar1 = FUN_007cfdb0();
    } while (iVar3 < iVar1);
  }
  uVar2 = FUN_007cfdb0();
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  return;
}


