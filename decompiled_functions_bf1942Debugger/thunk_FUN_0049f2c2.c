/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049f2c2
 * Entry: 0040c324
 * Naming: address-based
 */


void thunk_FUN_0049f2c2(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  int in_EDX;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [28];
  int iStack_c;
  int iStack_8;
  
  (&DAT_00c6b231)[in_ECX] = 0;
  iVar6 = in_ECX * 0xc;
  iStack_c = in_EDX;
  if (((*(int *)(&DAT_00c7440c + iVar6) != in_EDX) || (*(int *)(&DAT_00c74410 + iVar6) != param_1))
     || (*(int *)(&DAT_00c7440c + iVar6) != param_2)) {
    *(int *)(&DAT_00c74410 + iVar6) = param_1;
    *(int *)(&DAT_00c74414 + iVar6) = param_2;
    piVar2 = DAT_00c6b264;
    *(int *)(&DAT_00c7440c + iVar6) = in_EDX;
    iVar3 = (**(code **)(*piVar2 + 0xfc))(piVar2);
    if (iVar3 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iStack_8 = FUN_006018db(0,abStack_28,0x44d,abStack_44);
      uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(abStack_60,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iStack_8 + 0x40),pbVar5
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    }
    iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264);
    if (iVar3 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iStack_8 = FUN_006018db(0,abStack_44,0x44e,abStack_28);
      uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(abStack_60,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iStack_8 + 0x40),pbVar5
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
    }
    iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264);
    if (iVar3 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar3 = FUN_006018db(0,abStack_44,0x44f,abStack_28);
      uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(abStack_60,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
    }
  }
  uVar1 = in_ECX + 0x61;
  if (0x7f < uVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_28,"state < NumStates");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    iVar3 = FUN_006018db(3,abStack_44,0x5dc,abStack_28);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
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
  *(int *)(iVar6 + 0x784 + DAT_00c6b25c) = iStack_c;
  *(int *)(iVar6 + 0x788 + DAT_00c6b25c) = param_1;
  *(int *)(DAT_00c6b25c + (in_ECX * 3 + 0x1e3) * 4) = param_2;
  return;
}


