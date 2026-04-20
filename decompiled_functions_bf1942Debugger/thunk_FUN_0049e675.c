/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049e675
 * Entry: 00406a50
 * Naming: address-based
 */


void thunk_FUN_0049e675(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  char in_DL;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [28];
  int iStack_10;
  int iStack_c;
  char cStack_8;
  
  DAT_00c6b1f6 = 0;
  if ((DAT_00c74354 != in_ECX) || (DAT_00c74358 != in_DL)) {
    DAT_00c74354 = in_ECX;
    DAT_00c74358 = in_DL;
    iStack_c = in_ECX;
    cStack_8 = in_DL;
    iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x23,0);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iStack_10 = FUN_006018db(0,abStack_2c,0x2d2,abStack_48);
      uVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x23,0);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(abStack_64,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iStack_10 + 0x40),
                      pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
    }
    iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x8c);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_48,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iStack_10 = FUN_006018db(0,abStack_48,0x2d3,abStack_2c);
      uVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x8c,iStack_c);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(abStack_64,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iStack_10 + 0x40),
                      pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
    }
    cVar1 = cStack_8;
    iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x30,cStack_8);
    in_DL = cStack_8;
    in_ECX = iStack_c;
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_48,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar2 = FUN_006018db(0,abStack_48,0x2d4,abStack_2c);
      uVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x30,cVar1);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(abStack_64,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      in_DL = cStack_8;
      in_ECX = iStack_c;
    }
  }
  if (*(char *)(DAT_00c6b25c + 0x26) == '\0') {
    *(undefined4 *)(DAT_00c6b25c + 0x80 + *(int *)(DAT_00c6b25c + 0x280) * 4) = 0x26;
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    *(undefined1 *)(DAT_00c6b25c + 0x26) = 1;
  }
  *(int *)(DAT_00c6b25c + 0x6cc) = in_ECX;
  *(char *)(DAT_00c6b25c + 0x6d0) = in_DL;
  return;
}


