// Function: FUN_006de530
// Address: 006de530


void __fastcall FUN_006de530(int param_1)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [4];
  undefined4 uStack_d8;
  undefined1 *puStack_d4;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 *puStack_b8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int *local_90;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_007d4e50();
    iVar2 = *(int *)(param_1 + 0xc);
    if (((iVar2 == 2) || (iVar2 == 1)) || (iVar2 == -1)) {
      puStack_b8 = (undefined4 *)0x6de56c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_8c,"VOTEMSG_MAP_INACTIVE");
      puStack_d4 = (undefined1 *)&uStack_cc;
      uStack_d8 = 0x6de581;
      FUN_005815b0();
      FUN_006dde20();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  iVar2 = FUN_004444b0();
  if (*(undefined4 **)(iVar2 + 4) == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)**(undefined4 **)(iVar2 + 4);
  }
  iVar2 = FUN_004444b0();
  local_90 = *(int **)(iVar2 + 4);
  puVar6 = (undefined1 *)0x0;
  if (piVar5 != local_90) {
    do {
      if (*(char *)(param_1 + 8) == '\0') {
        puStack_b8 = &local_98;
        puStack_bc = &local_a0;
        puStack_c0 = &local_9c;
        uStack_c8 = 6;
        uStack_cc = 0x6de8e0;
        puStack_c4 = puVar6;
        FUN_007d10b0();
        if (((*(int *)(param_1 + 0xc) == 3) || (*(int *)(param_1 + 0xc) == 0)) &&
           ((*(int *)(param_1 + 0x10) != 0 && ('\0' < (char)puVar6[*(int *)(param_1 + 0x10)])))) {
          puStack_b8 = (undefined4 *)local_98;
          puStack_bc = (undefined4 *)local_a0;
          puStack_c0 = (undefined4 *)local_9c;
          FUN_00580eb0(abStack_dc,&DAT_008c3954,(int)(char)puVar6[*(int *)(param_1 + 0x10)]);
        }
        else {
          puStack_b8 = (undefined4 *)local_98;
          puStack_bc = (undefined4 *)local_a0;
          puStack_c0 = (undefined4 *)local_9c;
          FUN_00580eb0(abStack_dc,&DAT_008c3846);
        }
        FUN_007d4980(6,puVar6);
      }
      else {
        puStack_d4 = (undefined1 *)0x6de5ef;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_cc,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (piVar5 + 2));
        FUN_006dde80();
        puStack_d4 = (undefined1 *)0x6de607;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_cc,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (piVar5 + 10));
        FUN_006dde80();
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_006de220();
        puStack_d4 = (undefined1 *)0x6de624;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_cc,pbVar3);
        FUN_006dde80();
        puStack_d4 = (undefined1 *)0x6de63d;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_cc,local_8c);
        cVar1 = FUN_0044cba0();
        local_94 = 0x3f800000;
        if (cVar1 == '\0') {
          local_9c = 0x3f5c0000;
          local_a0 = 0x3eaa0002;
          local_98 = 0x3eaa0002;
        }
        else {
          local_9c = 0x3eaa0002;
          local_a0 = 0x3f310001;
          local_98 = 0x3f5c0000;
        }
        puStack_b8 = (undefined4 *)local_98;
        puStack_bc = (undefined4 *)local_a0;
        puStack_c0 = (undefined4 *)local_9c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
        FUN_007d4730(0);
        puStack_b8 = (undefined4 *)local_98;
        puStack_bc = (undefined4 *)local_a0;
        puStack_c0 = (undefined4 *)local_9c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_dc,local_54);
        FUN_007d4730(2);
        puStack_d4 = (undefined1 *)0x6de6f7;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_cc,local_8c);
        puStack_d4 = (undefined1 *)0x6de70a;
        FUN_00452d70();
        puStack_b8 = (undefined4 *)0xc0800000;
        puStack_bc = (undefined4 *)0x41800000;
        puStack_c0 = (undefined4 *)0x41800000;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_dc,local_38);
        puStack_c4 = (undefined1 *)FUN_007cfa90(*(undefined4 *)(param_1 + 4));
        uStack_c8 = 3;
        uStack_cc = 0x6de748;
        FUN_007d4800();
        puStack_b8 = (undefined4 *)local_98;
        puStack_bc = (undefined4 *)local_a0;
        puStack_c0 = (undefined4 *)local_9c;
        FUN_00580eb0(abStack_dc,&DAT_008c3954,puVar6);
        FUN_007d4730(1);
        puStack_b8 = (undefined4 *)local_98;
        puStack_bc = (undefined4 *)local_a0;
        puStack_c0 = (undefined4 *)local_9c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_dc,local_70);
        FUN_007d4730(5);
        if (cVar1 == '\0') {
          puStack_b8 = (undefined4 *)0x0;
          puStack_bc = (undefined4 *)0x0;
          puStack_c0 = (undefined4 *)0x3f800000;
        }
        else {
          puStack_b8 = (undefined4 *)local_98;
          puStack_bc = (undefined4 *)local_a0;
          puStack_c0 = (undefined4 *)local_9c;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_dc,local_8c);
        FUN_007d4730(4);
        if (((*(int *)(param_1 + 0xc) == 3) || (*(int *)(param_1 + 0xc) == 0)) &&
           ((*(int *)(param_1 + 0x10) != 0 && ('\0' < (char)puVar6[*(int *)(param_1 + 0x10)])))) {
          puStack_b8 = (undefined4 *)local_98;
          puStack_bc = (undefined4 *)local_a0;
          puStack_c0 = (undefined4 *)local_9c;
          FUN_00580eb0(abStack_dc,&DAT_008c3954,(int)(char)puVar6[*(int *)(param_1 + 0x10)]);
        }
        else {
          puStack_b8 = (undefined4 *)local_98;
          puStack_bc = (undefined4 *)local_a0;
          puStack_c0 = (undefined4 *)local_9c;
          FUN_00580eb0(abStack_dc,&DAT_008c3846);
        }
        FUN_007d4730(6);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      }
      puStack_b8 = (undefined4 *)0x41800000;
      puStack_bc = (undefined4 *)0xc1300000;
      puStack_c0 = (undefined4 *)0x0;
      if (puVar6 == *(undefined1 **)(param_1 + 0x18)) {
        puStack_c4 = (undefined1 *)0x3f4ccccd;
        uStack_c8 = 0x3f09fbe7;
        uStack_cc = 0x3e400000;
      }
      else if (puVar6 == (undefined1 *)0x0) {
        puStack_c4 = (undefined1 *)0x3f000000;
        uStack_cc = 0;
        uStack_c8 = 0;
      }
      else {
        puStack_c4 = (undefined1 *)0x0;
        uStack_c8 = 0;
        uStack_cc = 0;
      }
      uStack_d8 = 0x6de9c8;
      puStack_d4 = puVar6;
      FUN_007d0c60();
      piVar5 = (int *)*piVar5;
      puVar6 = puVar6 + 1;
    } while (piVar5 != local_90);
  }
  iVar2 = FUN_007cfac0();
  iVar4 = FUN_007cfdb0();
  if (iVar2 < iVar4) {
    *(undefined1 *)(param_1 + 0xb) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x1f) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0xb) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x1f) = 0;
  }
  if (*(char *)(param_1 + 0x44) != '\0') {
    FUN_006c5760();
    puStack_b8 = (undefined4 *)0x0;
    puStack_bc = (undefined4 *)0x6dea2a;
    FUN_006c55f0();
  }
  *(undefined1 *)(param_1 + 8) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


