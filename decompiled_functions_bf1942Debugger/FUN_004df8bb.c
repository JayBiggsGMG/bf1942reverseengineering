/*
 * Program: BF1942_r.exe
 * Function: FUN_004df8bb
 * Entry: 004df8bb
 * Naming: address-based
 */


undefined4 FUN_004df8bb(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  int *piVar9;
  float10 fVar10;
  char *pcVar11;
  undefined4 uVar12;
  double dVar13;
  undefined8 uVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_14c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130 [28];
  undefined **local_114 [2];
  undefined4 local_10c;
  undefined1 local_108;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  undefined **local_70 [2];
  undefined4 local_68;
  undefined2 local_64;
  undefined2 local_62;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined **local_54 [2];
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  undefined **local_2c;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  int *local_1c;
  int local_18;
  int local_14;
  int *local_10;
  undefined4 *local_c;
  int local_8;
  
  iVar2 = FUN_004dd55a();
  if (DAT_00c54380 != (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_54,"BFMultiPlayer\\GameServer.cpp");
    iVar3 = FUN_006018db(0,local_54,0x7ff,local_38);
    fVar10 = (float10)FUN_00602944();
    dVar13 = (double)fVar10;
    pcVar11 = " time; ";
    iVar7 = param_1;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Sending object database to client ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar7);
    pbVar4 = std::operator<<(pbVar4,pcVar11);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,dVar13);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    local_8 = (**(code **)(*DAT_00c54380 + 0x5c))();
    local_c = (undefined4 *)**(int **)(local_8 + 4);
    if (local_c != *(int **)(local_8 + 4)) {
      do {
        if (*(char *)(*(int *)((int)local_c + 0x10) + 0x1c) != '\0') {
          iVar7 = *(int *)(**(int **)(*(int *)(*(int *)((int)local_c + 0x10) + 0x10) + 4) + 0x18);
          if (iVar7 == 0) {
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = *(int **)(iVar7 + 8);
          }
          if (piVar9 != (int *)0x0) {
            cVar1 = (**(code **)(**(int **)(piVar9[0x1a] + 8) + 0x38))();
            if ((cVar1 == '\0') && (local_1c = (int *)piVar9[0x13], local_1c != (int *)0x0)) {
              puVar5 = (undefined4 *)(**(code **)(*piVar9 + 0x34))();
              local_58 = puVar5[2];
              local_5c = puVar5[1];
              local_60 = *puVar5;
              local_14 = CONCAT22(local_14._2_2_,*(undefined2 *)(piVar9[0x1a] + 4));
              local_18 = *(undefined4 *)(iVar2 + 0x20);
              uVar6 = FUN_004dd355();
              uVar14 = CONCAT44(uVar6,&local_60);
              uVar12 = 1;
              iVar7 = local_14;
              uVar6 = (**(code **)(*local_1c + 0x1c))(local_14,1,&local_60);
              FUN_0051b36c(uVar6,iVar7,uVar12,uVar14);
            }
          }
        }
        FUN_004daebd();
      } while (local_c != (undefined4 *)*(int *)(local_8 + 4));
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_54,"BFMultiPlayer\\GameServer.cpp");
  iVar7 = FUN_006018db(1,local_54,0x821,local_38);
  pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_8c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),pbVar8);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  local_18 = (**(code **)(*DAT_00c285dc + 0x2c))();
  puVar5 = *(undefined4 **)(local_18 + 4);
  if (puVar5 == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = (undefined4 *)*puVar5;
  }
  if (local_c != puVar5) {
    do {
      piVar9 = (int *)local_c[2];
      iVar7 = (**(code **)(*piVar9 + 0x44))();
      if (iVar7 == param_1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_a8,"BFMultiPlayer\\GameServer.cpp");
        local_8 = FUN_006018db(1,local_a8,0x84d,local_8c);
        (**(code **)(*piVar9 + 0x44))();
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_14c,"Creating player #%d on all connected clients");
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar8);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
        FUN_0051a904(piVar9,0);
        local_14 = *(int *)local_10[0x54];
        if ((int *)local_14 != (int *)local_10[0x54]) {
          do {
            if ((*(int *)(local_14 + 0x10) != iVar2) &&
               (*(char *)(*(int *)(local_14 + 0x10) + 8) != '\0')) {
              FUN_0051a904(piVar9,1);
            }
            FUN_004daf0a();
          } while (local_14 != local_10[0x54]);
        }
        local_8 = piVar9[0x26];
        iVar7 = (**(code **)(*piVar9 + 0x38))();
        if (iVar7 != local_8) {
          FUN_004dd68f(piVar9,0xffffffff);
        }
      }
      else {
        cVar1 = (**(code **)(*piVar9 + 0x50))();
        if (cVar1 != '\0') {
          (**(code **)(*piVar9 + 0x44))();
          iVar7 = FUN_004dd55a();
          if ((iVar7 != 0) && (*(char *)(iVar7 + 8) == '\0')) goto LAB_004dfd1a;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_c4,"BFMultiPlayer\\GameServer.cpp");
        local_8 = FUN_006018db(0,local_c4,0x836,local_e0);
        uVar6 = (**(code **)(*piVar9 + 0x44))();
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_130,"Sending player #%d to new client %d",uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar8);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
        FUN_0051a904(piVar9,1);
        local_4c = 0;
        local_54[0] = &PTR_LAB_00b3420c;
        local_48 = 7;
        local_44 = (**(code **)(*piVar9 + 0x44))();
        FUN_0051ac35();
        local_24 = 0;
        local_2c = &PTR_LAB_00b34088;
        local_20 = (**(code **)(*piVar9 + 0x44))();
        local_1f = (undefined1)piVar9[0x2b];
        FUN_0051ac35();
        local_8 = piVar9[0x26];
        iVar7 = (**(code **)(*piVar9 + 0x38))();
        if (iVar7 != local_8) {
          FUN_004dd68f(piVar9,param_1);
        }
        local_2c = &PTR_LAB_00b33f70;
        local_54[0] = &PTR_LAB_00b33f70;
      }
LAB_004dfd1a:
      local_c = (undefined4 *)*local_c;
    } while (local_c != *(undefined4 **)(local_18 + 4));
  }
  local_68 = 0;
  local_70[0] = &PTR_LAB_00b34224;
  iVar7 = (**(code **)(*DAT_00c285d0 + 8))();
  local_64 = *(undefined2 *)(iVar7 + 4);
  iVar7 = (**(code **)(*DAT_00c24f28 + 8))(0x58165ffe);
  local_62 = *(undefined2 *)(iVar7 + 4);
  FUN_0051ac35(local_70);
  FUN_004dc663(iVar2);
  local_108 = (undefined1)local_10[0x16];
  local_10c = 0;
  local_114[0] = &PTR_LAB_00b33fbc;
  (**(code **)(*local_10 + 0x158))(local_114,0);
  *(undefined1 *)(iVar2 + 8) = 1;
  *(undefined1 *)(iVar2 + 10) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_8c,"BFMultiPlayer\\GameServer.cpp");
  iVar2 = FUN_006018db(5,local_8c,0x877,local_a8);
  pcVar11 = " is connected";
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "conn:");
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,param_1);
  std::operator<<(pbVar4,pcVar11);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
  return 1;
}


