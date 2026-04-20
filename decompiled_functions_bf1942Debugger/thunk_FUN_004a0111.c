/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a0111
 * Entry: 00406e6a
 * Naming: address-based
 */


void thunk_FUN_004a0111(char param_1)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [12];
  undefined1 auStack_14 [16];
  
  if (*(char *)(in_ECX + 0xe9) != param_1) {
    *(char *)(in_ECX + 0xe9) = param_1;
    if (param_1 == '\0') {
      thunk_FUN_0049ff02();
      if (DAT_00c06104 != 0) {
        (**(code **)(*DAT_00c54458 + 0x94))();
      }
    }
    else {
      iVar1 = thunk_FUN_0049d02e();
      if (iVar1 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_20,"BFMainNewRend\\RenderSetup.cpp");
        iVar2 = FUN_006018db(4,abStack_20,0x337,abStack_3c);
        iVar4 = iVar1;
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"could not release bink vertexBlock, refCnt=");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_3c,"BFMainNewRend\\RenderSetup.cpp");
      iVar4 = FUN_006018db(0,abStack_3c,0x339,abStack_20);
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "release bink vertexBlock, refCnt=");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
      if (*(int *)(in_ECX + 0xbc) != 0) {
        puVar5 = (undefined4 *)FUN_0063e45e(auStack_14);
        DAT_00c1f634 = *puVar5;
        DAT_00c1f638 = puVar5[1];
        DAT_00c1f63c = puVar5[2];
        DAT_00c1f640 = puVar5[3];
        iVar1 = *(int *)(in_ECX + 0xbc);
        if (iVar1 != 0) {
          FUN_00640cf0();
          thunk_FUN_00494f3a(iVar1);
        }
        *(undefined4 *)(in_ECX + 0xbc) = 0;
      }
    }
  }
  return;
}


