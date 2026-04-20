/*
 * Program: BF1942_r.exe
 * Function: FUN_007b2f52
 * Entry: 007b2f52
 * Naming: address-based
 */


void FUN_007b2f52(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined1 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [4];
  undefined4 uStack_e4;
  undefined1 *puStack_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 *local_d0;
  undefined4 *local_cc;
  undefined4 *local_c8;
  undefined4 *local_c4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  int *local_24;
  int *local_20;
  undefined1 *local_1c;
  char local_15;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)(in_ECX + 8) != '\0') {
    FUN_008e8c9b();
    iVar1 = *(int *)(in_ECX + 0xc);
    if (((iVar1 == 2) || (iVar1 == 1)) || (iVar1 == -1)) {
      local_c4 = (undefined4 *)0x7b2f90;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"VOTEMSG_MAP_INACTIVE");
      puStack_e0 = (undefined1 *)&local_d8;
      uStack_e4 = 0x7b2fa4;
      FUN_0060237b();
      FUN_007b27d7();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
  iVar1 = thunk_FUN_004732a2();
  if (*(undefined4 **)(iVar1 + 4) == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)**(undefined4 **)(iVar1 + 4);
  }
  local_20 = piVar4;
  iVar1 = thunk_FUN_004732a2();
  local_24 = *(int **)(iVar1 + 4);
  local_1c = (undefined1 *)0x0;
  if (piVar4 != local_24) {
    do {
      puVar5 = local_1c;
      piVar4 = local_20;
      if (*(char *)(in_ECX + 8) == '\0') {
        local_c4 = &local_10;
        local_c8 = &local_8;
        local_cc = &local_c;
        local_d4 = 6;
        local_d8 = 0x7b32ff;
        local_d0 = local_1c;
        FUN_008e5805();
        if (((*(int *)(in_ECX + 0xc) == 3) || (*(int *)(in_ECX + 0xc) == 0)) &&
           ((*(int *)(in_ECX + 0x10) != 0 && ('\0' < (char)puVar5[*(int *)(in_ECX + 0x10)])))) {
          local_c4 = (undefined4 *)local_10;
          local_c8 = (undefined4 *)local_8;
          local_cc = (undefined4 *)local_c;
          FUN_00601cbf(abStack_e8,&DAT_00af43a8,(int)(char)puVar5[*(int *)(in_ECX + 0x10)]);
        }
        else {
          local_c4 = (undefined4 *)local_10;
          local_c8 = (undefined4 *)local_8;
          local_cc = (undefined4 *)local_c;
          FUN_00601cbf(abStack_e8,&DAT_00af4230);
        }
        FUN_008e888b(6,puVar5);
      }
      else {
        puStack_e0 = (undefined1 *)0x7b3017;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_d8,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (local_20 + 2));
        FUN_007b2813();
        puStack_e0 = (undefined1 *)0x7b302e;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_d8,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (piVar4 + 10));
        FUN_007b2813();
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_007b2d29();
        puStack_e0 = (undefined1 *)0x7b304a;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_d8,pbVar2);
        FUN_007b2813();
        puStack_e0 = (undefined1 *)0x7b3061;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_d8,local_40);
        local_15 = thunk_FUN_00482af6();
        if (local_15 == '\0') {
          local_c = 0x3f5c0000;
          local_8 = 0x3eaa0002;
          local_10 = 0x3eaa0002;
        }
        else {
          local_c = 0x3eaa0002;
          local_8 = 0x3f310001;
          local_10 = 0x3f5c0000;
        }
        local_14 = 0x3f800000;
        local_c4 = (undefined4 *)local_10;
        local_c8 = (undefined4 *)local_8;
        local_cc = (undefined4 *)local_c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8,"");
        FUN_008e8665(0);
        local_c4 = (undefined4 *)local_10;
        local_c8 = (undefined4 *)local_8;
        local_cc = (undefined4 *)local_c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_e8,local_78);
        FUN_008e8665(2);
        puStack_e0 = (undefined1 *)0x7b3117;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_d8,local_40);
        puStack_e0 = (undefined1 *)0x7b3126;
        thunk_FUN_0048a0a4();
        local_c4 = (undefined4 *)0xc0800000;
        local_c8 = (undefined4 *)0x41800000;
        local_cc = (undefined4 *)0x41800000;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_e8,local_5c);
        local_d0 = (undefined1 *)FUN_008e3ec4(*(undefined4 *)(in_ECX + 4));
        local_d4 = 3;
        local_d8 = 0x7b3173;
        FUN_008e8728();
        local_c4 = (undefined4 *)local_10;
        local_c8 = (undefined4 *)local_8;
        local_cc = (undefined4 *)local_c;
        FUN_00601cbf(abStack_e8,&DAT_00af43a8,local_1c);
        FUN_008e8665(1);
        local_c4 = (undefined4 *)local_10;
        local_c8 = (undefined4 *)local_8;
        local_cc = (undefined4 *)local_c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_e8,local_94);
        FUN_008e8665(5);
        if (local_15 == '\0') {
          local_c4 = (undefined4 *)0x0;
          local_c8 = (undefined4 *)0x0;
          local_cc = (undefined4 *)0x3f800000;
        }
        else {
          local_c4 = (undefined4 *)local_10;
          local_c8 = (undefined4 *)local_8;
          local_cc = (undefined4 *)local_c;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_e8,local_40);
        FUN_008e8665(4);
        if (((*(int *)(in_ECX + 0xc) == 3) || (*(int *)(in_ECX + 0xc) == 0)) &&
           ((*(int *)(in_ECX + 0x10) != 0 && ('\0' < (char)local_1c[*(int *)(in_ECX + 0x10)])))) {
          local_c4 = (undefined4 *)local_10;
          local_c8 = (undefined4 *)local_8;
          local_cc = (undefined4 *)local_c;
          FUN_00601cbf(abStack_e8,&DAT_00af43a8,(int)(char)local_1c[*(int *)(in_ECX + 0x10)]);
        }
        else {
          local_c4 = (undefined4 *)local_10;
          local_c8 = (undefined4 *)local_8;
          local_cc = (undefined4 *)local_c;
          FUN_00601cbf(abStack_e8,&DAT_00af4230);
        }
        FUN_008e8665(6);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
        puVar5 = local_1c;
      }
      local_c4 = (undefined4 *)0x41800000;
      local_c8 = (undefined4 *)0xc1300000;
      local_cc = (undefined4 *)0x0;
      if (puVar5 == *(undefined1 **)(in_ECX + 0x18)) {
        local_d0 = (undefined1 *)0x3f4ccccd;
        local_d4 = 0x3f09fbe7;
        local_d8 = 0x3e400000;
      }
      else if (puVar5 == (undefined1 *)0x0) {
        local_d0 = (undefined1 *)0x3f000000;
        local_d4 = 0;
        local_d8 = 0;
      }
      else {
        local_d0 = (undefined1 *)0x0;
        local_d4 = 0;
        local_d8 = 0;
      }
      uStack_e4 = 0x7b340d;
      puStack_e0 = puVar5;
      FUN_008e54b6();
      local_20 = (int *)*local_20;
      local_1c = puVar5 + 1;
    } while (local_20 != local_24);
  }
  iVar1 = FUN_008e3ef2();
  iVar3 = FUN_008e46c0();
  if (iVar1 < iVar3) {
    *(undefined1 *)(in_ECX + 0xb) = 1;
    *(undefined1 *)(*(int *)(in_ECX + 0x1c) + 0x1f) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0xb) = 0;
    *(undefined1 *)(*(int *)(in_ECX + 0x1c) + 0x1f) = 0;
  }
  if (*(char *)(in_ECX + 0x44) != '\0') {
    FUN_0079c118();
    local_c4 = (undefined4 *)0x0;
    local_c8 = (undefined4 *)0x7b346f;
    FUN_0079bfe2();
  }
  *(undefined1 *)(in_ECX + 8) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
  return;
}


