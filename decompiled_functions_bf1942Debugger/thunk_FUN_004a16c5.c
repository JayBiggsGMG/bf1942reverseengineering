/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a16c5
 * Entry: 0040b758
 * Naming: address-based
 */


undefined4 thunk_FUN_004a16c5(void)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  int iStack_8;
  
  iVar1 = thunk_FUN_0049d02e();
  if (iVar1 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_24,"BFMainNewRend\\RenderSetup.cpp");
    iVar2 = FUN_006018db(4,abStack_24,0x2e5,abStack_40);
    iVar4 = iVar1;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "could not release bink vertexBlock, refCnt=");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_40,"BFMainNewRend\\RenderSetup.cpp");
  iVar4 = FUN_006018db(0,abStack_40,0x2e7,abStack_24);
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                           "release bink vertexBlock, refCnt=");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar1);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  thunk_FUN_0049d183();
  iStack_8 = *(int *)(in_ECX + 0xbc);
  if (iStack_8 != 0) {
    FUN_00640cf0();
    thunk_FUN_00494f3a(iStack_8);
    *(int *)(in_ECX + 0xbc) = 0;
  }
  if (*(int *)(in_ECX + 0x40) != 0) {
    piVar5 = (int *)FUN_006a0840();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
    iVar1 = *(int *)(in_ECX + 0x40);
    if (iVar1 != 0) {
      FUN_006a07c6();
      thunk_FUN_00494f3a(iVar1);
    }
    *(undefined4 *)(in_ECX + 0x40) = 0;
  }
  thunk_FUN_0049c715();
  if (*(int *)(in_ECX + 0xec) != 0) {
    thunk_FUN_0049d225();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_40,"BFMainNewRend\\RenderSetup.cpp");
    iVar1 = FUN_006018db(0,abStack_40,0x301,abStack_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "patchShaderBuilder release");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  }
  thunk_FUN_0049d154();
  thunk_FUN_0049d154();
  piVar5 = (int *)FUN_0068c179();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  return 1;
}


