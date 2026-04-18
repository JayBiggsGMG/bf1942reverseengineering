// Function: FUN_006a8080
// Address: 006a8080


void __fastcall FUN_006a8080(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [12];
  undefined4 uStack_50;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_48;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1c [28];
  
  iVar3 = 0;
  pbStack_44 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x6a8094;
  iVar2 = FUN_007cfdb0();
  if (0 < iVar2) {
    do {
      pbStack_48 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x1;
      pbStack_4c = local_1c;
      uStack_50 = 0x6a80b3;
      pbStack_44 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)iVar3;
      FUN_007d0a80();
      pbStack_44 = local_1c;
      pbStack_48 = local_38;
      pbStack_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x6a80c4;
      FUN_0045d110();
      pbStack_44 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x6a80ce;
      bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_38);
      if (!bVar1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_5c,local_38);
        FUN_006a7d00();
      }
      pbStack_48 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6a80f5;
      pbStack_44 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)iVar3;
      FUN_007d11d0();
      pbStack_44 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x6a80ff;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      pbStack_44 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x6a8109;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_1c);
      iVar3 = iVar3 + 1;
      pbStack_44 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x6a8115;
      iVar2 = FUN_007cfdb0();
    } while (iVar3 < iVar2);
  }
  *(undefined4 *)(param_1 + 0x484) = 0;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  *(undefined4 *)(param_1 + 0x80c) = 0;
  *(undefined4 *)(param_1 + 0x810) = 0;
  *(undefined4 *)(param_1 + 0x814) = 0;
  *(undefined4 *)(param_1 + 0x818) = 0;
  *(undefined4 *)(param_1 + 0x81c) = 0;
  *(undefined4 *)(param_1 + 0x820) = 0;
  return;
}


