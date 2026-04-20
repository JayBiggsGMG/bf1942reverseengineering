/*
 * Program: BF1942_r.exe
 * Function: FUN_00704727
 * Entry: 00704727
 * Naming: address-based
 */


undefined1 FUN_00704727(void)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int extraout_ECX;
  int unaff_EBP;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  char *pcVar7;
  
  FUN_00922500();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xfffffc60;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + -0x2c),
             *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (unaff_EBP + 8));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + -0x48),".rs");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + -0x2c),unaff_EBP - 100,*(int *)(unaff_EBP + -0x18) - 3);
  cVar1 = FUN_00601d45();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + -100));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + -0x48));
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (unaff_EBP + -0x2c),".rs");
  }
  FUN_00602001();
  iVar4 = *(int *)(extraout_ECX + 0x28);
  if (*(char *)(unaff_EBP + 0xc) == '\0') {
    piVar3 = (int *)FUN_0068d176(unaff_EBP + -0x68,unaff_EBP + -0x2c);
    if (*piVar3 != iVar4) {
      uVar2 = 0;
      goto LAB_00704a96;
    }
  }
  else {
    piVar3 = (int *)FUN_0068d176(unaff_EBP + -0x6c,unaff_EBP + -0x2c);
    if (*piVar3 == iVar4) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (unaff_EBP + -0x88),"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (unaff_EBP + -0xa4),"Engine\\RendShader\\ShaderHandler.cpp");
      iVar4 = FUN_006018db(0,unaff_EBP + -0xa4,0x71,unaff_EBP + -0x88);
      pcVar7 = "\" since it isn\'t loaded";
      pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (unaff_EBP + 8);
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "Can\'t reload shader file \"");
      pbVar5 = std::operator<<(pbVar5,pbVar6);
      std::operator<<(pbVar5,pcVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (unaff_EBP + -0xa4));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (unaff_EBP + -0x88));
      uVar2 = FUN_00704a94();
      return uVar2;
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00750b59(extraout_ECX);
  cVar1 = FUN_00750b72(unaff_EBP + -0x2c,*(undefined4 *)(unaff_EBP + 0xc));
  if (cVar1 == '\0') {
    *(undefined1 *)(unaff_EBP + -0x209) = 0;
    FUN_007045fc();
    uVar2 = FUN_00704a94();
    return uVar2;
  }
  if (*(char *)(unaff_EBP + 0xc) == '\0') {
    FUN_0068d8e3(unaff_EBP + -0x214,unaff_EBP + -0x2c);
    (**(code **)(*DAT_00c4d2a4 + 0xc))(extraout_ECX + 4,unaff_EBP + -0x2c,0);
  }
  *(undefined1 *)(unaff_EBP + -0x215) = 1;
  FUN_007045fc();
  uVar2 = 1;
LAB_00704a96:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + -0x2c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}


