/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba9af
 * Entry: 008ba9af
 * Naming: address-based
 */


uint FUN_008ba9af(void)

{
  int iVar1;
  uint extraout_EAX;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  float10 fVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar1 = DAT_00d238e8 * 4;
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 0x35;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIBotActionPlan\\BAPConObjectHealth.cpp";
  iVar1 = FUN_007f13a4(*(undefined4 *)(in_ECX + 8));
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBotActionPlan\\BAPConObjectHealth.cpp");
    iVar1 = FUN_006018db(0,local_3c,0x3c,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),"No target"
                   );
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar3 = extraout_EAX & 0xffffff00;
  }
  else {
    if ((undefined4 *)(iVar1 + 0x24) == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = *(int **)(iVar1 + 0x24);
    }
    fVar4 = (float10)(**(code **)(*piVar2 + 0x10))();
    if (fVar4 < (float10)*(float *)(in_ECX + 0xc) == (fVar4 == (float10)*(float *)(in_ECX + 0xc))) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}


