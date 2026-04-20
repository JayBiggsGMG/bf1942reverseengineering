/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00428294
 * Entry: 00407ba3
 * Naming: address-based
 */


undefined4 thunk_FUN_00428294(void)

{
  bool bVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *extraout_var;
  char *pcVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  FUN_00601e31();
  bVar1 = std::operator==(abStack_20,"GPM_CQ");
  if (((bVar1) || (bVar1 = std::operator==(abStack_20,"CQ"), bVar1)) ||
     (bVar1 = std::operator==(abStack_20,"CONQUEST"), bVar1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    uVar5 = 2;
  }
  else {
    bVar1 = std::operator==(abStack_20,"GPM_CTF");
    if ((bVar1) || (bVar1 = std::operator==(abStack_20,(char *)&PTR_LAB_00af6868), bVar1)) {
      uVar5 = 1;
    }
    else {
      bVar1 = std::operator==(abStack_20,"GPM_TDM");
      if ((bVar1) || (bVar1 = std::operator==(abStack_20,"TDM"), bVar1)) {
        uVar5 = 3;
      }
      else {
        bVar1 = std::operator==(abStack_20,"GPM_COOP");
        if ((bVar1) || (bVar1 = std::operator==(abStack_20,"COOP"), bVar1)) {
          uVar5 = 4;
        }
        else {
          bVar1 = std::operator==(abStack_20,"GPM_OBJECTIVEMODE");
          if (((bVar1) || (bVar1 = std::operator==(abStack_20,"OBJECTIVEMODE"), bVar1)) ||
             (bVar1 = std::operator==(abStack_20,"OBJM"), bVar1)) {
            uVar5 = 5;
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_58,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_3c,"BFMainNewRend\\game.cpp");
            iVar2 = FUN_006018db(4,abStack_3c,0x5e7,abStack_58);
            pcVar4 = "\' undefined.";
            pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar2 + 0x40),"Game type \'");
            pbVar3 = std::operator<<(pbVar3,extraout_var);
            std::operator<<(pbVar3,pcVar4);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_3c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_58);
            uVar5 = 2;
          }
        }
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  }
  return uVar5;
}


