/*
 * Program: BF1942_r.exe
 * Function: FUN_00893ab7
 * Entry: 00893ab7
 * Naming: address-based
 */


void FUN_00893ab7(int *param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int *piVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  void *pvVar12;
  char *pcVar13;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  int local_10;
  int *local_c;
  void *local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_30,"AIStrategic\\SAI.cpp");
  iVar1 = FUN_006018db(0,local_30,0x3b4,local_4c);
  iVar9 = (int)param_1;
  iVar8 = (int)param_1;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Change. ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar8);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  iVar9 = iVar9 * 4;
  local_c = *(int **)(iVar9 + *(int *)(in_ECX + 0x5c));
  if (local_c != (int *)0x0) {
    local_14 = iVar9;
    piVar3 = (int *)FUN_00619910(&local_10,&param_1);
    if (*piVar3 == *(int *)(in_ECX + 0x50)) {
      iVar8 = *(int *)((int)local_c + 4);
      if (iVar8 == -1) {
        if (*(int *)((int)local_c + 0xc) == -1) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_4c,"AIStrategic\\SAI.cpp");
          local_c = (int *)**(undefined4 **)(iVar9 + *(int *)(in_ECX + 0x5c));
          local_8 = (void *)FUN_006018db(0,local_4c,0x3ce,local_30);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*local_c + 0xe4))();
          pcVar10 = "Otherwise ";
        }
        else {
          FUN_00892cf7(1,in_ECX);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_4c,"AIStrategic\\SAI.cpp");
          local_c = (int *)**(undefined4 **)(iVar9 + *(int *)(in_ECX + 0x5c));
          local_8 = (void *)FUN_006018db(0,local_4c,0x3ca,local_30);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*local_c + 0xe4))();
          pcVar10 = "Not ordered ";
        }
      }
      else {
        FUN_007ff5c1(iVar8);
        uVar4 = FUN_00800727(iVar8);
        FUN_008925ef(uVar4,1,in_ECX);
        FUN_00892cf7(0,in_ECX);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,"AIStrategic\\SAI.cpp");
        local_c = (int *)**(undefined4 **)(iVar9 + *(int *)(in_ECX + 0x5c));
        local_8 = (void *)FUN_006018db(0,local_4c,0x3c5,local_30);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*local_c + 0xe4))();
        pcVar10 = "Was ordered ";
      }
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"AIStrategic\\SAI.cpp");
      local_c = (int *)**(undefined4 **)(iVar9 + *(int *)(in_ECX + 0x5c));
      local_8 = (void *)FUN_006018db(0,local_4c,0x3d3,local_30);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*local_c + 0xe4))();
      pcVar10 = "Free Changed ";
    }
    pcVar11 = " ";
    iVar8 = (int)param_1;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                             ((int)local_8 + 0x40),pcVar10);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar8);
    pbVar2 = std::operator<<(pbVar2,pcVar11);
    std::operator<<(pbVar2,pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    uVar4 = (**(code **)(*(int *)**(undefined4 **)(iVar9 + *(int *)(in_ECX + 0x5c)) + 0xcc))();
    param_1 = (int *)FUN_007f13a4(uVar4);
    if ((param_1 != (int *)0x0) && (((uint)param_1[4] >> 3 & 1) != 0)) {
      if (param_1 == (int *)0xffffffdc) {
        local_8 = (void *)0x0;
      }
      else {
        local_8 = (void *)param_1[0xb];
      }
      local_c = (int *)FUN_007ff5c1();
      if (local_8 == (void *)0x0) {
        local_8 = (void *)0xffffffff;
      }
      else {
        local_8 = (void *)FUN_0082a68d();
      }
      puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x18))();
      local_54 = puVar6[2];
      local_58 = puVar6[1];
      local_5c = *puVar6;
      uVar4 = *(undefined4 *)(in_ECX + 0x214);
      pvVar12 = local_8;
      uVar7 = FUN_0082a654(local_8,uVar4);
      local_8 = (void *)FUN_008007cf(&local_5c,uVar7,pvVar12,uVar4);
      if (local_8 == (void *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_30,"closest != 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,"AIStrategic\\SAI.cpp");
        local_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*(int *)param_1[8] + 0x90))();
        iVar9 = *(int *)(*(int *)(iVar9 + *(int *)(in_ECX + 0x5c)) + 0xc);
        local_10 = FUN_006018db(3,local_4c,0x3e9,local_30);
        iVar8 = (**(code **)(*param_1 + 0x18))();
        pcVar13 = " at ";
        pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x40);
        pcVar11 = " for ";
        pcVar10 = " ";
        pbVar5 = local_50;
        local_10 = iVar8;
        pbVar2 = std::operator<<(pbVar2,"Can\'t find object ");
        pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar9);
        pbVar2 = std::operator<<(pbVar2,pcVar10);
        pbVar2 = std::operator<<(pbVar2,pcVar11);
        pbVar2 = std::operator<<(pbVar2,pbVar5);
        std::operator<<(pbVar2,pcVar13);
        thunk_FUN_0043ce59();
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        iVar9 = local_14;
      }
      iVar8 = *(int *)(*(int *)(iVar9 + *(int *)(in_ECX + 0x5c)) + 0xc);
      if (*(int *)((int)local_8 + 0xec) != iVar8) {
        local_c = (int *)FUN_00800727(iVar8);
        if (local_c == (int *)0x0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_30,"present != 0");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_4c,"AIStrategic\\SAI.cpp");
          local_14 = *(int *)(*(int *)(iVar9 + *(int *)(in_ECX + 0x5c)) + 0xc);
          local_10 = FUN_006018db(3,local_4c,0x3f1,local_30);
          pcVar13 = " in ";
          pvVar12 = local_8;
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*(int *)param_1[8] + 0x90))();
          pcVar11 = " for ";
          pcVar10 = " ";
          iVar9 = local_14;
          pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (local_10 + 0x40),"Can\'t find object ");
          pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar9)
          ;
          pbVar2 = std::operator<<(pbVar2,pcVar10);
          pbVar2 = std::operator<<(pbVar2,pcVar11);
          pbVar2 = std::operator<<(pbVar2,pbVar5);
          pbVar2 = std::operator<<(pbVar2,pcVar13);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,pvVar12);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        }
        FUN_00892597(local_c,local_8,in_ECX);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,"AIStrategic\\SAI.cpp");
        iVar9 = *(int *)((int)local_8 + 0xec);
        iVar8 = *(int *)((int)local_c + 0xec);
        iVar1 = FUN_006018db(0,local_4c,0x3f4,local_30);
        pcVar10 = " -> ";
        pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar1 + 0x40),"Occupy ");
        pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar8);
        pbVar2 = std::operator<<(pbVar2,pcVar10);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar9);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      }
    }
  }
  return;
}


