/*
 * Program: BF1942_r.exe
 * Function: FUN_0089c690
 * Entry: 0089c690
 * Naming: address-based
 */


void FUN_0089c690(double *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  ushort uVar9;
  float10 fVar10;
  char *pcVar11;
  char *pcVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  double local_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  float local_2c;
  undefined8 local_28;
  undefined8 local_20;
  uint local_18;
  int *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  char local_5;
  
  piVar8 = DAT_00d35240;
  local_14 = DAT_00d35240;
  fVar10 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
  local_50 = (double)(fVar10 + (float10)*param_1);
  FUN_0089b91b(0,0);
  FUN_0089b91b(0,0);
  FUN_0089b91b(0,0);
  *(undefined4 *)(in_ECX + 0xf8) = 0;
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  *(undefined4 *)(in_ECX + 0x100) = 0;
  fVar10 = (float10)(**(code **)(*DAT_00d349e0 + 0x3c))();
  param_1 = (double *)(float)((fVar10 + (float10)1.0) * (float10)0.1);
  fVar10 = (float10)(**(code **)(*piVar8 + 8))();
  local_18 = *(uint *)(in_ECX + 0x48);
  local_2c = (float)(fVar10 * (float10)(float)param_1);
  if (*(undefined4 **)(in_ECX + 0x44) == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = (undefined4 *)**(undefined4 **)(in_ECX + 0x44);
  }
  uVar3 = FUN_0089899f();
  if (uVar3 < local_18) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_74,"aliveSize <= m_bots.size()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AI\\BotManager.cpp");
    FUN_006018db(3,local_48,0x4a2,local_74);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  }
  do {
    if (local_18 == 0) {
      return;
    }
    local_5 = '\0';
    puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x34) + local_c[2] * 4);
    piVar8 = (int *)*puVar1;
    local_20 = (double)CONCAT44(piVar8,SUB84(local_20,0));
    local_10 = puVar1;
    uVar4 = (**(code **)(*piVar8 + 0xcc))();
    param_1 = (double *)FUN_007f13a4(uVar4);
    (**(code **)(*(int *)*puVar1 + 0xb0))();
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00833564();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,pbVar5);
    cVar2 = (**(code **)(*piVar8 + 0xb8))();
    if (cVar2 == '\0') {
      if (param_1 == (double *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_c8,"AI\\BotManager.cpp");
        iVar7 = FUN_006018db(2,local_c8,0x4bb,local_90);
        pcVar11 = ", skipping update.";
        pbVar5 = local_48;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar7 + 0x40),"Bot is alive and has no equipment \'");
        pbVar6 = std::operator<<(pbVar6,pbVar5);
        std::operator<<(pbVar6,pcVar11);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
        goto LAB_0089c97d;
      }
      if ((*(uint *)((int)param_1 + 0x10) >> 4 & 1) != 0) {
        if (param_1 == (double *)0xffffffdc) {
          param_1 = (double *)0x0;
        }
        else {
          param_1 = *(double **)((int)param_1 + 0x34);
        }
        local_28 = CONCAT44(*(undefined4 *)param_1,(undefined4)local_28);
        uVar4 = (**(code **)(*piVar8 + 0xd4))();
        (**(code **)(local_28._4_4_ + 0x30))(local_2c,uVar4);
        piVar8 = local_20._4_4_;
      }
      fVar10 = (float10)(**(code **)(*local_14 + 8))();
      *(double *)(puVar1 + 6) = (double)(fVar10 + (float10)*(double *)(puVar1 + 6));
      fVar10 = (float10)(**(code **)(*local_14 + 0xc))();
      local_20 = (double)fVar10;
      if (local_50 <= local_20) {
        param_1 = (double *)((uint)param_1 & 0xffffff);
      }
      else {
        local_28 = 0;
        param_1 = (double *)CONCAT13(1,param_1._0_3_);
        (**(code **)(*piVar8 + 0xc))(&local_28);
        fVar10 = (float10)(**(code **)(*local_14 + 0xc))();
        local_5 = '\x01';
        *(double *)(puVar1 + 0xc) =
             (double)((fVar10 - (float10)local_20) + (float10)*(double *)(puVar1 + 0xc));
        puVar1[9] = puVar1[9] + 1;
      }
      uVar4 = (**(code **)(*(int *)*puVar1 + 0xcc))();
      iVar7 = FUN_007f13a4(uVar4);
      if (iVar7 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_ac,
                   "informationManager->getInformation(botInfo->m_bot->getCurrentEquipment())");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_e4,"AI\\BotManager.cpp");
        iVar7 = FUN_006018db(3,local_e4,0x4d6,local_ac);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                        "WOW. Contact nearest Tobias Karlsson");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
      }
      iVar7 = (**(code **)(*piVar8 + 8))();
      if (iVar7 == 0) {
        puVar1[2] = puVar1[2] + *(int *)(in_ECX + 0x84);
        puVar1[4] = puVar1[4] + *(int *)(in_ECX + 0x84);
        *(int *)(in_ECX + 0xf8) = *(int *)(in_ECX + 0xf8) + 1;
        cVar2 = (**(code **)(*piVar8 + 0x50))();
        if ((cVar2 == '\0') || (cVar2 = (**(code **)(*piVar8 + 0x54))(), cVar2 != '\0')) {
          uVar9 = (ushort)(*(double *)(puVar1 + 6) < *(double *)(in_ECX + 0xb0)) << 8 |
                  (ushort)(*(double *)(puVar1 + 6) == *(double *)(in_ECX + 0xb0)) << 0xe;
        }
        else {
          uVar9 = (ushort)(*(double *)(puVar1 + 6) < *(double *)(in_ECX + 0x98)) << 8 |
                  (ushort)(*(double *)(puVar1 + 6) == *(double *)(in_ECX + 0x98)) << 0xe;
        }
joined_r0x0089cb99:
        if (uVar9 == 0) {
          FUN_0089ba59(&local_10);
        }
      }
      else {
        if (iVar7 == 1) {
          puVar1[2] = puVar1[2] + *(int *)(in_ECX + 0x88);
          puVar1[4] = puVar1[4] + *(int *)(in_ECX + 0x88);
          *(int *)(in_ECX + 0xfc) = *(int *)(in_ECX + 0xfc) + 1;
          cVar2 = (**(code **)(*piVar8 + 0x50))();
          if ((cVar2 == '\0') || (cVar2 = (**(code **)(*piVar8 + 0x54))(), cVar2 != '\0')) {
            uVar9 = (ushort)(*(double *)(puVar1 + 6) < *(double *)(in_ECX + 0xb8)) << 8 |
                    (ushort)(*(double *)(puVar1 + 6) == *(double *)(in_ECX + 0xb8)) << 0xe;
          }
          else {
            uVar9 = (ushort)(*(double *)(puVar1 + 6) < *(double *)(in_ECX + 0xa0)) << 8 |
                    (ushort)(*(double *)(puVar1 + 6) == *(double *)(in_ECX + 0xa0)) << 0xe;
          }
          goto joined_r0x0089cb99;
        }
        if (iVar7 == 2) {
          puVar1[2] = puVar1[2] + *(int *)(in_ECX + 0x8c);
          puVar1[4] = puVar1[4] + *(int *)(in_ECX + 0x8c);
          *(int *)(in_ECX + 0x100) = *(int *)(in_ECX + 0x100) + 1;
          cVar2 = (**(code **)(*piVar8 + 0x50))();
          if ((cVar2 == '\0') || (cVar2 = (**(code **)(*piVar8 + 0x54))(), cVar2 != '\0')) {
            uVar9 = (ushort)(*(double *)(puVar1 + 6) < *(double *)(in_ECX + 0xc0)) << 8 |
                    (ushort)(*(double *)(puVar1 + 6) == *(double *)(in_ECX + 0xc0)) << 0xe;
          }
          else {
            uVar9 = (ushort)(*(double *)(puVar1 + 6) < *(double *)(in_ECX + 0xa8)) << 8 |
                    (ushort)(*(double *)(puVar1 + 6) == *(double *)(in_ECX + 0xa8)) << 0xe;
          }
          goto joined_r0x0089cb99;
        }
      }
      FUN_0089bb0d(&local_10);
      (**(code **)(*piVar8 + 0xb4))(param_1._3_1_ == '\0');
      if (local_5 == '\0') goto LAB_0089c97d;
      param_1 = (double *)local_c[2];
      local_c = (undefined4 *)thunk_FUN_0047b5cb(local_54,local_c);
      local_c = (undefined4 *)*local_c;
      thunk_FUN_0047e54e(*(undefined4 *)(in_ECX + 0x44),&param_1);
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_74,"AI\\BotManager.cpp");
      param_1 = (double *)FUN_006018db(0,local_74,0x4ae,local_100);
      pcVar12 = "\'";
      pbVar5 = local_48;
      pcVar11 = " dead \'";
      uVar3 = (**(code **)(*(int *)*puVar1 + 0xdc))();
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               ((int)param_1 + 0x40),"Bot ");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar3);
      pbVar6 = std::operator<<(pbVar6,pcVar11);
      pbVar6 = std::operator<<(pbVar6,pbVar5);
      std::operator<<(pbVar6,pcVar12);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
      puVar1[1] = 2;
      (**(code **)(*(int *)*puVar1 + 0x28))();
      uVar4 = 0xffffffff;
      (**(code **)(*piVar8 + 0xd0))(0xffffffff);
      (**(code **)(*piVar8 + 0xb0))(0);
      FUN_0083365f(uVar4);
      thunk_FUN_0047e54e(*(undefined4 *)(in_ECX + 0x50),local_c + 2);
      local_c = (undefined4 *)thunk_FUN_0047b5cb(local_58,local_c);
LAB_0089c97d:
      local_c = (undefined4 *)*local_c;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    local_18 = local_18 - 1;
  } while( true );
}


