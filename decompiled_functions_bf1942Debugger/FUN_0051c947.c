/*
 * Program: BF1942_r.exe
 * Function: FUN_0051c947
 * Entry: 0051c947
 * Naming: address-based
 */


void FUN_0051c947(undefined4 param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  int *local_8;
  
  if (*(int *)(in_ECX + 0x34) != 0) {
    if (*param_2 == '\0') {
      piVar2 = (int *)FUN_0051b103();
      local_c = *piVar2;
      local_8 = (int *)piVar2[1];
      if (*(char *)(in_ECX + 0x8c) != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"BFMultiPlayer\\GameEventManager.cpp");
        local_10 = local_8[3];
        iVar5 = FUN_006018db(0,local_48,0x2b7,local_2c);
        pcVar7 = " size ";
        iVar6 = local_c;
        iVar3 = local_10;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar5 + 0x40),"packetstatus NOT, should resend event block ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar6);
        pbVar4 = std::operator<<(pbVar4,pcVar7);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      }
      if (*local_8 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"BFMultiPlayer\\GameEventManager.cpp");
        iVar6 = FUN_006018db(2,local_48,0x2bd,local_2c);
        piVar2 = local_8;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar6 + 0x40),
                                 "(handlePacketStatus) inserting list to resend queue: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,piVar2);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        FUN_0051bb38(&local_c);
      }
    }
    else {
      piVar2 = (int *)FUN_0051b103();
      local_c = *piVar2;
      local_8 = (int *)piVar2[1];
      if (*(char *)(in_ECX + 0x8c) != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"BFMultiPlayer\\GameEventManager.cpp");
        iVar3 = FUN_006018db(0,local_2c,0x2a3,local_48);
        iVar6 = local_c;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40)," PACKET ACK FOR block index ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar6);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"BFMultiPlayer\\GameEventManager.cpp");
      iVar5 = FUN_006018db(2,local_48,0x2a8,local_2c);
      iVar6 = local_c;
      pcVar7 = " to index ";
      piVar2 = local_8;
      iVar3 = local_c;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                               "(handlePacketStatus) copying saved event queue ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,piVar2);
      pbVar4 = std::operator<<(pbVar4,pcVar7);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      *(int **)(in_ECX + 0x90 + iVar6 * 4) = local_8;
      do {
        cVar1 = FUN_00519958();
      } while (cVar1 != '\0');
    }
    FUN_0051af80();
  }
  return;
}


