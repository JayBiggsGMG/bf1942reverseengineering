/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004939b6
 * Entry: 00407694
 * Naming: address-based
 */


undefined1 * thunk_FUN_004939b6(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  char *in_ECX;
  char *in_EDX;
  char *pcVar6;
  undefined4 uStack_80;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [60];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  int iStack_8;
  
  FUN_00493669();
  thunk_FUN_0049369d();
  if (iStack_8 == *(int *)(DAT_00c1ddf0 + 4)) {
    thunk_FUN_00493203();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_7c,in_ECX);
    uStack_80 = 2;
    if (in_EDX == (char *)0x0) {
      puVar3 = &DAT_00af4230;
    }
    else {
      cVar1 = thunk_FUN_004930ba(in_EDX);
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_40,"BFMainNewRend\\Vars.cpp");
        iVar2 = FUN_006018db(4,abStack_40,0xec,abStack_24);
        pcVar6 = " for parameter ";
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"Invalid default value ");
        pbVar4 = std::operator<<(pbVar4,in_EDX);
        pbVar4 = std::operator<<(pbVar4,pcVar6);
        std::operator<<(pbVar4,in_ECX);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      }
      uVar5 = 0;
      if (*(undefined4 **)(DAT_00c1ddf0 + 4) != (undefined4 *)0x0) {
        uVar5 = **(undefined4 **)(DAT_00c1ddf0 + 4);
      }
      thunk_FUN_00493551(uVar5,&uStack_80);
      iVar2 = thunk_FUN_0049304c();
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        puVar3 = (undefined1 *)(iVar2 + 4);
      }
      else {
        puVar3 = *(undefined1 **)(iVar2 + 4);
      }
    }
    thunk_FUN_00493222();
  }
  else {
    iVar2 = thunk_FUN_0049304c();
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      puVar3 = (undefined1 *)(iVar2 + 4);
    }
    else {
      puVar3 = *(undefined1 **)(iVar2 + 4);
    }
  }
  return puVar3;
}


