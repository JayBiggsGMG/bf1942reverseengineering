/*
 * Program: BF1942_r.exe
 * Function: FUN_0083fcda
 * Entry: 0083fcda
 * Naming: address-based
 */


undefined4
FUN_0083fcda(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  int *in_ECX;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  undefined1 local_84 [24];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  undefined4 local_28;
  undefined4 *local_24;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_8 = DAT_00d34f40;
  local_20 = in_ECX;
  if (DAT_00d34f40 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"pathfinding");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIBot\\BotMain.cpp");
    iVar4 = FUN_006018db(3,local_44,0x11e9,local_60);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "No active pathfinding");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  }
  piVar5 = (int *)FUN_007f13a4(in_ECX[0x29]);
  if (piVar5 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"info");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"AIBot\\BotMain.cpp");
    iVar4 = FUN_006018db(3,local_60,0x11ec,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "Information not available");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  if (piVar5 == (int *)0xffffffdc) {
    local_1c = (int *)0x0;
  }
  else {
    local_1c = (int *)piVar5[0xb];
  }
  if (local_1c == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"mobile");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"AIBot\\BotMain.cpp");
    FUN_006018db(3,local_60,0x11ef,local_44);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  local_c = FUN_0082a68d();
  local_28 = *param_3;
  local_24 = (undefined4 *)param_3[2];
  cVar3 = (**(code **)(*local_8 + 0x84))(local_c,&local_28);
  if (cVar3 != '\0') {
    local_18 = *param_3;
    local_14 = param_3[1];
    local_10 = param_3[2];
    puVar16 = &local_6c;
    local_24 = (undefined4 *)*local_8;
    uVar6 = FUN_007f2f30(&local_18);
    piVar2 = local_8;
    cVar3 = (**(code **)((int)local_24 + 0xa0))(local_c,uVar6,puVar16);
    if (cVar3 != '\0') {
      iVar4 = *(int *)(param_2 + 8);
      iVar1 = *piVar2;
      local_24 = (undefined4 *)(iVar4 + -0xc);
      local_18 = *local_24;
      local_14 = *(undefined4 *)(iVar4 + -8);
      local_10 = *(undefined4 *)(iVar4 + -4);
      uVar6 = FUN_007f2f30(&local_18);
      cVar3 = (**(code **)(iVar1 + 0x8c))(local_c,uVar6);
      puVar16 = local_24;
      if ((cVar3 == '\0') && (cVar3 = (**(code **)(*local_1c + 0x1c))(local_24), cVar3 == '\0')) {
        iVar4 = (**(code **)(*DAT_00d34f40 + 0xcc))();
        if (iVar4 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"IAIPathfinding::getInstance()->getDebugLevel() == 0");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_60,"AIBot\\BotMain.cpp");
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*(int *)piVar5[8] + 0x3c))();
          pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*(int *)piVar5[8] + 0x38))();
          iVar4 = FUN_006018db(3,local_60,0x1208,local_44);
          (**(code **)(*piVar5 + 0x18))();
          pcVar14 = " is spawn on a invalid pathfinding position ";
          pcVar13 = ")";
          pcVar12 = "(";
          pcVar11 = " with object ";
          pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*local_20 + 0xe4))();
          pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                    (iVar4 + 0x40),"Bot: ");
          pbVar10 = std::operator<<(pbVar10,pbVar9);
          pbVar10 = std::operator<<(pbVar10,pcVar11);
          pbVar10 = std::operator<<(pbVar10,pbVar8);
          pbVar10 = std::operator<<(pbVar10,pcVar12);
          pbVar10 = std::operator<<(pbVar10,pbVar7);
          pbVar10 = std::operator<<(pbVar10,pcVar13);
          std::operator<<(pbVar10,pcVar14);
          thunk_FUN_0043ce59();
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_60,"AIBot\\BotMain.cpp");
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*(int *)piVar5[8] + 0x3c))();
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*(int *)piVar5[8] + 0x38))();
        iVar4 = FUN_006018db(0,local_60,0x1209,local_44);
        (**(code **)(*piVar5 + 0x18))();
        pcVar14 = " is spawn on a invalid pathfinding position ";
        pcVar13 = ")";
        pcVar12 = "(";
        pcVar11 = " with object ";
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*local_20 + 0xe4))();
        pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar4 + 0x40),"Bot: ");
        pbVar10 = std::operator<<(pbVar10,pbVar9);
        pbVar10 = std::operator<<(pbVar10,pcVar11);
        pbVar10 = std::operator<<(pbVar10,pbVar8);
        pbVar10 = std::operator<<(pbVar10,pcVar12);
        pbVar10 = std::operator<<(pbVar10,pbVar7);
        pbVar10 = std::operator<<(pbVar10,pcVar13);
        std::operator<<(pbVar10,pcVar14);
        thunk_FUN_0043ce59();
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
      else {
        local_18 = *puVar16;
        iVar4 = *local_8;
        local_14 = puVar16[1];
        local_10 = puVar16[2];
        puVar15 = local_84;
        uVar6 = FUN_007f2f30(&local_18);
        cVar3 = (**(code **)(iVar4 + 0xa0))(local_c,uVar6,puVar15);
        if (cVar3 != '\0') {
          if (((*(byte *)(param_1 + 0x98) & 4) == 0) &&
             (cVar3 = FUN_0083c303(param_1,&local_6c,param_3), cVar3 != '\0')) {
            FUN_00834567(param_4);
            local_18 = *param_3;
            local_14 = param_3[1];
            local_10 = param_3[2];
            FUN_008365ed(&local_18);
            *(undefined4 *)(param_1 + 0x28) = local_6c;
            *(undefined4 *)(param_1 + 0x2c) = local_68;
            *(undefined4 *)(param_1 + 0x30) = uStack_64;
            uVar6 = param_3[2];
            *(undefined4 *)(param_1 + 0x40) = *param_3;
            *(undefined4 *)(param_1 + 0x44) = uVar6;
            *(undefined4 *)(param_1 + 0x5c) = param_5;
          }
          else {
            piVar5 = local_20 + 0x75;
            *(undefined1 *)(local_20 + 0x6d) = 1;
            if (*piVar5 != -1) {
              (**(code **)(*local_8 + 0x5c))(piVar5);
              *piVar5 = -1;
            }
            *(undefined4 *)local_20[0x86] = 0;
            FUN_00834567(param_4);
            FUN_0083f1f0(param_2,param_3,local_84,&local_6c,param_5);
            iVar4 = *local_8;
            uVar6 = FUN_0083a503();
            cVar3 = (**(code **)(iVar4 + 0x8c))(local_c,uVar6);
            if (cVar3 == '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_44,"pathfinding->isValidPosition(vehicleId,path->mLocal.back())");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_60,"AIBot\\BotMain.cpp");
              FUN_006018db(3,local_60,0x124b,local_44);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_60);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_44);
            }
          }
          return 1;
        }
      }
    }
  }
  return 0;
}


