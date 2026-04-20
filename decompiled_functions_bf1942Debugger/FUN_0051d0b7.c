/*
 * Program: BF1942_r.exe
 * Function: FUN_0051d0b7
 * Entry: 0051d0b7
 * Naming: address-based
 */


undefined4 FUN_0051d0b7(void)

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
  
  iVar4 = 0;
  if ((*(int *)(in_ECX + 8) == 0) ||
     (fVar5 = (float10)FUN_00602944(), fVar5 - (float10)*(double *)(in_ECX + 0x68) < (float10)0.5))
  {
    local_c = 0;
  }
  else {
    *(double *)(in_ECX + 0x68) = (double)fVar5;
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      iVar4 = **(int **)(in_ECX + 4);
    }
    iVar3 = *(int *)(iVar4 + 0x50) - *(int *)(iVar4 + 0x5c);
    local_8 = iVar3;
    if (0xe < iVar3) {
      local_8 = 0xf;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"BFMultiPlayer\\StringManager.cpp");
    iVar1 = FUN_006018db(0,local_48,0x5d,local_2c);
    pcVar8 = " available";
    pcVar7 = " of ";
    iVar6 = local_8;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "dep: streaming ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar6);
    pbVar2 = std::operator<<(pbVar2,pcVar7);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
    std::operator<<(pbVar2,pcVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    local_c = CONCAT31(local_c._1_3_,*(int *)(iVar4 + 0x5c) == 0);
    iVar3 = FUN_00508fb4();
    if (iVar3 == 0) {
      local_c = 0;
    }
    else {
      local_c = FUN_00507deb(iVar4 + 8,*(undefined4 *)(iVar4 + 0x5c),local_8,local_c);
    }
    *(int *)(iVar4 + 0x5c) = *(int *)(iVar4 + 0x5c) + local_8;
    if (*(int *)(iVar4 + 0x5c) == *(int *)(iVar4 + 0x50)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"BFMultiPlayer\\StringManager.cpp");
      iVar4 = FUN_006018db(0,local_2c,0x68,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "dep: streaming finished");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      FUN_0051d039();
    }
  }
  return local_c;
}


