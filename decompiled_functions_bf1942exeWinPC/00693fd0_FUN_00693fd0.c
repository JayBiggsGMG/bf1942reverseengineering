// Function: FUN_00693fd0
// Address: 00693fd0


uint __fastcall FUN_00693fd0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [224];
  
  piVar1 = *(int **)(param_1 + 0x1c);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 0x34) & 8) != 0) {
      uVar2 = (**(code **)(*piVar1 + 8))();
      if (uVar2 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffff04,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,"");
        iVar3 = FUN_005821a0(4,abStack_e0,0,&stack0xffffff04);
        uVar5 = uVar2;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"releaseNativeTexture() release error:");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5);
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffff04);
      }
      DAT_009c9d44 = DAT_009c9d44 + -1;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      return uVar2;
    }
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    if (uVar2 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff04,"");
      iVar3 = FUN_005821a0(4,&stack0xffffff04,0,abStack_e0);
      uVar5 = uVar2;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "releaseNativeTexture() release error:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff04);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return uVar2;
}


