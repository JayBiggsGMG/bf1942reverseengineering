/*
 * Program: BF1942_r.exe
 * Function: FUN_0051d85f
 * Entry: 0051d85f
 * Naming: address-based
 */


undefined4 FUN_0051d85f(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  float10 fVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [32];
  undefined4 local_c;
  int local_8;
  
  if ((*(int *)(in_ECX + 8) == 0) ||
     (fVar5 = (float10)FUN_00602944(), fVar5 - (float10)*(double *)(in_ECX + 0x20) < (float10)0.1))
  {
    local_c = 0;
  }
  else {
    *(double *)(in_ECX + 0x20) = (double)fVar5;
    iVar3 = 0;
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      iVar3 = **(int **)(in_ECX + 4);
    }
    iVar4 = *(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0x14);
    local_8 = iVar4;
    if (0x7f < iVar4) {
      local_8 = 0x80;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"BFMultiPlayer\\PBFragmentManager.cpp");
    iVar1 = FUN_006018db(0,local_48,0x5a,local_2c);
    pcVar8 = " available";
    pcVar7 = " of ";
    iVar6 = local_8;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "dep: streaming ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar6);
    pbVar2 = std::operator<<(pbVar2,pcVar7);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    std::operator<<(pbVar2,pcVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    local_c = CONCAT31(local_c._1_3_,*(int *)(iVar3 + 0x14) == 0);
    iVar4 = FUN_00508fb4();
    if (iVar4 == 0) {
      local_c = 0;
    }
    else {
      local_c = FUN_00508050((undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0x14),local_8,local_c
                            );
    }
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + local_8;
    if (*(int *)(iVar3 + 0x14) == *(int *)(iVar3 + 0x10)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"BFMultiPlayer\\PBFragmentManager.cpp");
      iVar4 = FUN_006018db(0,local_2c,0x65,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "dep: streaming finished");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      thunk_FUN_00494f9e(*(undefined4 *)(iVar3 + 8));
      FUN_0051d7e1();
    }
  }
  return local_c;
}


