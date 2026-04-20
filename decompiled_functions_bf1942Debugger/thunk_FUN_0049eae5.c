/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049eae5
 * Entry: 0040801c
 * Naming: address-based
 */


void thunk_FUN_0049eae5(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  int in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [28];
  int iStack_c;
  int iStack_8;
  
  (&DAT_00c6b219)[in_ECX] = 0;
  iStack_c = in_EDX;
  if ((((&DAT_00c743ac)[in_ECX] != in_EDX) || ((&DAT_00c743bc)[in_ECX] != param_1)) ||
     ((&DAT_00c743cc)[in_ECX] != param_2)) {
    (&DAT_00c743ac)[in_ECX] = in_EDX;
    (&DAT_00c743bc)[in_ECX] = param_1;
    (&DAT_00c743cc)[in_ECX] = param_2;
    iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iStack_8 = FUN_006018db(0,abStack_28,0x40f,abStack_44);
      uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(abStack_60,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iStack_8 + 0x40),pbVar4
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    }
    iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iStack_8 = FUN_006018db(0,abStack_44,0x410,abStack_28);
      uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(abStack_60,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iStack_8 + 0x40),pbVar4
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
    }
    iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar2 = FUN_006018db(0,abStack_44,0x411,abStack_28);
      uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(abStack_60,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
    }
  }
  uVar1 = in_ECX + 0x49;
  if (0x7f < uVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_28,"state < NumStates");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    iVar2 = FUN_006018db(3,abStack_44,0x5dc,abStack_28);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Setting invalid state ");
    FUN_0069ea0b();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  }
  if (*(char *)(DAT_00c6b25c + uVar1) == '\0') {
    *(uint *)(DAT_00c6b25c + 0x80 + *(int *)(DAT_00c6b25c + 0x280) * 4) = uVar1;
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    *(undefined1 *)(DAT_00c6b25c + uVar1) = 1;
  }
  *(int *)(DAT_00c6b25c + 0x724 + in_ECX * 4) = iStack_c;
  *(int *)(DAT_00c6b25c + 0x734 + in_ECX * 4) = param_1;
  *(int *)(DAT_00c6b25c + 0x744 + in_ECX * 4) = param_2;
  return;
}


