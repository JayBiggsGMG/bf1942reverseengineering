/*
 * Program: BF1942_r.exe
 * Function: FUN_0089b553
 * Entry: 0089b553
 * Naming: address-based
 */


void FUN_0089b553(void)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int in_ECX;
  uint *puVar9;
  char *pcVar10;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined1 local_18 [4];
  int *local_14;
  int local_10;
  uint *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x50) != (undefined4 *)0x0) {
    local_8 = (int *)**(undefined4 **)(in_ECX + 0x50);
  }
  local_10 = in_ECX;
  if (local_8 != *(int **)(in_ECX + 0x50)) {
    do {
      iVar6 = local_10;
      puVar9 = (uint *)(local_8 + 2);
      local_c = puVar9;
      uVar4 = FUN_0089899f();
      if (uVar4 <= *puVar9) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_dc,"*deadIt < m_bots.size()");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_c0,"AI\\BotManager.cpp");
        FUN_006018db(3,local_c0,0x45a,local_dc);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      }
      puVar1 = *(undefined4 **)(*(int *)(iVar6 + 0x34) + *local_c * 4);
      cVar3 = (**(code **)(*(int *)*puVar1 + 0xb8))();
      if (cVar3 == '\0') {
        uVar5 = (**(code **)(*(int *)*puVar1 + 0xcc))();
        iVar6 = FUN_007f13a4(uVar5);
        if (iVar6 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_f8,
                     "informationManager->getInformation(botInfo->m_bot->getCurrentEquipment()) != 0"
                    );
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_88,"AI\\BotManager.cpp");
          iVar6 = FUN_006018db(3,local_88,0x470,local_f8);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                          "No equipment found.");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"AI\\BotManager.cpp");
        local_c = (uint *)FUN_006018db(0,local_34,0x471,local_130);
        piVar2 = (int *)*puVar1;
        pcVar11 = "\'";
        local_14 = piVar2;
        (**(code **)(*piVar2 + 0xb0))();
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00833564();
        pcVar10 = " alive \'";
        uVar4 = (**(code **)(*piVar2 + 0xdc))();
        pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 ((int)local_c + 0x40),"Bot ");
        pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,uVar4);
        pbVar8 = std::operator<<(pbVar8,pcVar10);
        pbVar8 = std::operator<<(pbVar8,pbVar7);
        std::operator<<(pbVar8,pcVar11);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
        *(undefined8 *)(puVar1 + 6) = 0;
        puVar1[2] = 0;
        puVar1[1] = 0;
        *(undefined1 *)(puVar1 + 5) = 0;
        (**(code **)(*(int *)*puVar1 + 0xb0))();
        iVar6 = FUN_0083355e();
        if (iVar6 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_50,"botInfo->m_bot->getPlayer()->getPlayer() != 0");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_114,"AI\\BotManager.cpp");
          FUN_006018db(3,local_114,0x47b,local_50);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        }
        cVar3 = (**(code **)(*(int *)*puVar1 + 0xc4))();
        if (cVar3 != '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_a4,"!botInfo->m_bot->isDeactivated()");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_6c,"AI\\BotManager.cpp");
          FUN_006018db(3,local_6c,0x47c,local_a4);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
        }
        thunk_FUN_0047e54e(*(undefined4 *)(local_10 + 0x44),local_8 + 2);
        local_8 = (int *)thunk_FUN_0047b5cb(local_18,local_8);
      }
      local_8 = (int *)*local_8;
    } while (local_8 != (int *)*(int *)(local_10 + 0x50));
  }
  return;
}


