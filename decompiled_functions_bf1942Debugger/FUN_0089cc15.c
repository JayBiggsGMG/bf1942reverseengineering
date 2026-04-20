/*
 * Program: BF1942_r.exe
 * Function: FUN_0089cc15
 * Entry: 0089cc15
 * Naming: address-based
 */


void FUN_0089cc15(double *param_1)

{
  double dVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  int local_c;
  int local_8;
  
  fVar10 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
  dVar1 = *param_1;
  local_24 = (double)(ulonglong)(uint)local_24;
  local_8 = 0;
  local_c = 0;
  iVar3 = FUN_0089899f();
  iVar3 = *(int *)(in_ECX + 0x90) - iVar3;
  if (iVar3 < 1) {
    iVar3 = 0;
  }
  iVar7 = *(int *)(in_ECX + 0x94);
  FUN_0089b91b(0,0);
  while( true ) {
    iVar5 = *(int *)(in_ECX + 0xc);
    iVar6 = FUN_0089899f();
    if ((iVar6 == 0) || (uVar4 = FUN_0089899f(), (uint)(iVar7 + iVar3) <= uVar4)) break;
    local_14 = (double)CONCAT44(**(undefined4 **)(iVar5 + 4),(undefined4)local_14);
    FUN_0089ba84();
    iVar5 = (**(code **)(*(int *)*local_14._4_4_ + 8))();
    if (iVar5 == 0) {
      local_24 = (double)CONCAT44(local_24._4_4_ + 1,(uint)local_24);
    }
    else if (iVar5 == 1) {
      local_8 = local_8 + 1;
    }
    else if (iVar5 == 2) {
      local_c = local_c + 1;
    }
    FUN_0089b9ff((int)&local_14 + 4);
    iVar5 = *(int *)(in_ECX + 0xc);
    iVar6 = FUN_0089899f();
    if ((iVar6 != 0) && (*(uint *)((int)local_14._4_4_ + 8) < *(uint *)(**(int **)(iVar5 + 4) + 8)))
    {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_5c,
                 "m_unplanned->empty() || m_unplanned->top()->m_priority <= botInfo->m_priority");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"AI\\BotManager.cpp");
      FUN_006018db(3,local_40,0x617,local_5c);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    }
  }
  local_14 = (double)((ulonglong)local_14 & 0xffffffff);
  while( true ) {
    iVar3 = *(int *)(in_ECX + 8);
    iVar7 = FUN_0089899f();
    if (iVar7 == 0) break;
    uVar4 = (uint)local_14._4_4_;
    local_14 = (double)CONCAT44((int)local_14._4_4_ + 1,(undefined4)local_14);
    if (*(uint *)(in_ECX + 0x90) <= uVar4) break;
    puVar2 = (undefined4 *)**(undefined4 **)(iVar3 + 4);
    local_1c = (double)CONCAT44(puVar2,(undefined4)local_1c);
    FUN_0089ba84();
    iVar3 = (**(code **)(*(int *)*puVar2 + 8))();
    if (iVar3 == 0) {
      local_24 = (double)CONCAT44(local_24._4_4_ + 1,(uint)local_24);
    }
    else if (iVar3 == 1) {
      local_8 = local_8 + 1;
    }
    else if (iVar3 == 2) {
      local_c = local_c + 1;
    }
    FUN_0089b9ff((int)&local_1c + 4);
    iVar3 = *(int *)(in_ECX + 8);
    iVar7 = FUN_0089899f();
    if ((iVar7 != 0) && (*(uint *)(local_1c._4_4_ + 8) < *(uint *)(**(int **)(iVar3 + 4) + 8))) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,
                 "m_planned->empty() || m_planned->top()->m_priority <= botInfo->m_priority");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_5c,"AI\\BotManager.cpp");
      FUN_006018db(3,local_5c,0x62f,local_40);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
  }
  iVar3 = FUN_0089899f();
  if (iVar3 != 0) {
    iVar3 = *(int *)(in_ECX + 0xd0) * local_c + *(int *)(in_ECX + 0xcc) * local_8 +
            *(int *)(in_ECX + 200) * local_24._4_4_;
    if (iVar3 != 0) {
      local_1c = (double)CONCAT44(iVar3,(undefined4)local_1c);
      local_14 = (double)iVar3;
      if (iVar3 < 0) {
        local_14 = local_14 + 4294967296.0;
      }
      local_14 = *param_1 / local_14;
      for (piVar9 = *(int **)(in_ECX + 0x128); piVar9 != *(int **)(in_ECX + 300);
          piVar9 = piVar9 + 1) {
        puVar2 = (undefined4 *)*piVar9;
        uVar8 = (**(code **)(*(int *)*puVar2 + 0xcc))();
        iVar3 = FUN_007f13a4(uVar8);
        if (iVar3 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,
                     "informationManager->getInformation(botInfo->m_bot->getCurrentEquipment())");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_5c,"AI\\BotManager.cpp");
          iVar3 = FUN_006018db(3,local_5c,0x647,local_40);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "Bot has no information, contact ai-team asap");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        }
        iVar3 = (**(code **)(*(int *)*puVar2 + 8))();
        if (iVar3 == 0) {
          iVar3 = *(int *)(in_ECX + 200);
          local_1c = (double)*(int *)(in_ECX + 200);
LAB_0089cf3b:
          if (iVar3 < 0) {
            local_1c = local_1c + 4294967296.0;
          }
          local_1c = local_1c * local_14;
        }
        else {
          if (iVar3 == 1) {
            iVar3 = *(int *)(in_ECX + 0xcc);
            local_1c = (double)*(int *)(in_ECX + 0xcc);
            goto LAB_0089cf3b;
          }
          if (iVar3 == 2) {
            iVar3 = *(int *)(in_ECX + 0xd0);
            local_1c = (double)*(int *)(in_ECX + 0xd0);
            goto LAB_0089cf3b;
          }
        }
        if (0.0 < local_1c) {
          fVar11 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
          local_24 = (double)fVar11;
          iVar3 = (**(code **)(*(int *)*puVar2 + 0x10))(&local_1c);
          puVar2[8] = puVar2[8] + iVar3;
          fVar11 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
          puVar2[10] = puVar2[10] + 1;
          *(double *)(puVar2 + 0xe) =
               (double)((fVar11 - (float10)local_24) + (float10)*(double *)(puVar2 + 0xe));
          *(undefined8 *)(puVar2 + 6) = 0;
        }
        puVar2[2] = 0;
        fVar11 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
        if ((float10)(double)(fVar10 + (float10)dVar1) < fVar11) {
          return;
        }
      }
    }
  }
  return;
}


