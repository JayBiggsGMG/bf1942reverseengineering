/*
 * Program: BF1942_r.exe
 * Function: FUN_0051b61f
 * Entry: 0051b61f
 * Naming: address-based
 */


uint FUN_0051b61f(int param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  uint extraout_EAX;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  uint extraout_EAX_00;
  uint uVar7;
  int in_ECX;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  int local_60;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  int local_24;
  undefined4 *local_20;
  undefined1 local_1c [4];
  uint local_18;
  undefined1 local_11;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  local_60 = FUN_00603842();
  local_8 = FUN_00603914(8);
  local_10 = FUN_00603914(5);
  local_11 = FUN_00603ada();
  if (*(char *)(in_ECX + 0x8c) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_5c,"BFMultiPlayer\\GameEventManager.cpp");
    local_c = (undefined4 *)FUN_006018db(0,local_5c,0x2e0,local_40);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_7c,"conn %d: read gameeventheader %d %d %d",
                          *(undefined4 *)(in_ECX + 0xc),local_8,local_10,local_11);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x10),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (0 < local_8) {
      local_c = (undefined4 *)thunk_FUN_00494e6c(0x10);
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        *local_c = 0;
        local_c[1] = 0;
        local_c[2] = 0;
        local_c[3] = 0;
      }
      do {
        local_8 = local_8 + -1;
        cVar1 = FUN_00519c86(param_1,&local_18);
        if (cVar1 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,"BFMultiPlayer\\GameEventManager.cpp");
          iVar3 = FUN_006018db(2,local_40,0x2fd,local_5c);
          pcVar8 = "Failed to receive eventBlock";
          goto LAB_0051b8ad;
        }
        FUN_0051a090(local_18);
        *(int *)(in_ECX + 0x84) = *(int *)(in_ECX + 0x84) + 1;
      } while (0 < local_8);
      local_18 = local_10 - *(int *)(in_ECX + 0x6c) & 0x1f;
      if (*(int *)(in_ECX + 0x74) < (int)local_18) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"BFMultiPlayer\\GameEventManager.cpp");
        iVar4 = FUN_006018db(2,local_40,0x30b,local_5c);
        pcVar8 = &DAT_00b3a580;
        uVar7 = local_18;
        iVar3 = local_10;
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),"THIS MUST BE A RESENT INDEX ");
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar7);
        pbVar5 = std::operator<<(pbVar5,pcVar8);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      }
      piVar6 = (int *)FUN_0051b0b8(&local_20,&local_10);
      if (*piVar6 != *(int *)(in_ECX + 0x50)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"BFMultiPlayer\\GameEventManager.cpp");
        iVar3 = FUN_006018db(2,local_40,0x310,local_5c);
        pcVar8 = "overwriting old block index";
LAB_0051b8ad:
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_7c,pcVar8);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar2)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        *(undefined4 *)(in_ECX + 0x10) = 2;
        uVar7 = extraout_EAX_00;
        goto LAB_0051b8ee;
      }
      local_24 = local_10;
      local_20 = local_c;
      FUN_0051b43c(local_1c,&local_24);
      if (*(char *)(in_ECX + 0x8c) != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"BFMultiPlayer\\GameEventManager.cpp");
        local_18 = local_c[3];
        local_8 = FUN_006018db(0,local_40,0x318,local_5c);
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_7c,
                              "conn %d: received event list with %d events and blockindex %d, expected %d"
                              ,*(undefined4 *)(in_ECX + 0xc),local_18,local_10,
                              *(int *)(in_ECX + 0x6c) % 0x20);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar2);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      }
      local_8 = *(int *)(in_ECX + 0x6c) % 0x20;
      piVar6 = (int *)FUN_0051b0b8(&local_20,&local_8);
      local_8 = *piVar6;
      if (local_8 != *(int *)(in_ECX + 0x50)) {
        do {
          local_c = *(undefined4 **)(local_8 + 0x10);
          if (*(char *)(in_ECX + 0x8c) != '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_5c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_40,"BFMultiPlayer\\GameEventManager.cpp");
            local_18 = local_c[3];
            local_10 = FUN_006018db(0,local_40,800,local_5c);
            pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_7c,
                                   "conn %d: inserted event list with %d events and blockindex %d",
                                   *(undefined4 *)(in_ECX + 0xc),local_18,
                                   *(int *)(in_ECX + 0x6c) % 0x20);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x40),
                            pbVar2);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
          }
          FUN_0051a15e(local_c);
          FUN_0051acef(&local_18,local_8);
          if (local_c != (undefined4 *)0x0) {
            thunk_FUN_00494f3a(local_c);
          }
          *(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x6c) + 1;
          local_8 = *(int *)(in_ECX + 0x6c) % 0x20;
          piVar6 = (int *)FUN_0051b0b8(&local_20,&local_8);
          local_8 = *piVar6;
        } while (local_8 != *(int *)(in_ECX + 0x50));
      }
    }
    iVar3 = FUN_00603842();
    *(int *)(in_ECX + 4) = iVar3 - local_60;
    uVar7 = CONCAT31((int3)((uint)(iVar3 - local_60) >> 8),1);
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"BFMultiPlayer\\GameEventManager.cpp");
    iVar3 = FUN_006018db(2,local_40,0x2e7,local_5c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Failed to read GameEventManagerHeader");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    *(undefined4 *)(in_ECX + 0x10) = 2;
    uVar7 = extraout_EAX;
LAB_0051b8ee:
    uVar7 = uVar7 & 0xffffff00;
  }
  return uVar7;
}


