/*
 * Program: BF1942_r.exe
 * Function: FUN_00519958
 * Entry: 00519958
 * Naming: address-based
 */


undefined4 FUN_00519958(void)

{
  undefined4 uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined4 *local_18;
  int local_14;
  int local_10;
  int *local_c;
  undefined4 *local_8;
  
  iVar5 = (*(int *)(in_ECX + 0x70) + 1) % 0x20;
  if (iVar5 == *(int *)(in_ECX + 0x68) % 0x20) {
    uVar1 = 0;
  }
  else {
    local_18 = (undefined4 *)(in_ECX + 0x90 + iVar5 * 4);
    local_8 = (undefined4 *)*local_18;
    local_14 = iVar5;
    local_10 = in_ECX;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"BFMultiPlayer\\GameEventManager.cpp");
    iVar2 = FUN_006018db(2,local_34,0x269,local_50);
    pcVar6 = ": ";
    puVar8 = local_8;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "(advance) processing event list index ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
    pbVar3 = std::operator<<(pbVar3,pcVar6);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,puVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    if (local_8 == (undefined4 *)0x0) {
      uVar1 = 0;
    }
    else {
      if (*(char *)(local_10 + 0x8c) != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_50,"BFMultiPlayer\\GameEventManager.cpp");
        iVar4 = FUN_006018db(0,local_50,0x26f,local_34);
        pcVar6 = " Confirmed blockindex ";
        iVar5 = *(int *)(local_10 + 0xc);
        iVar2 = local_14;
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),"conn: ");
        pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
        pbVar3 = std::operator<<(pbVar3,pcVar6);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      }
      while (local_c = (int *)*local_8, local_c != (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_50,"BFMultiPlayer\\GameEventManager.cpp");
        iVar5 = FUN_006018db(2,local_50,0x278,local_34);
        piVar7 = local_c;
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar5 + 0x40),"(advance) processing event ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,piVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        (**(code **)(*local_c + 0xc))(local_10 + 0xc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_88,"BFMultiPlayer\\GameEventManager.cpp");
        iVar5 = FUN_006018db(2,local_88,0x27e,local_6c);
        piVar7 = local_c;
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar5 + 0x40),"(advance) deleting event ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,piVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        FUN_0051963e();
        (**(code **)(*local_c + 4))(1);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_6c,"BFMultiPlayer\\GameEventManager.cpp");
      iVar5 = FUN_006018db(2,local_6c,0x285,local_88);
      puVar8 = local_8;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                               "(advance) deleting event list ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,puVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
      thunk_FUN_00494f3a(local_8);
      *local_18 = 0;
      *(int *)(local_10 + 0x70) = local_14;
      uVar1 = 1;
    }
  }
  return uVar1;
}


