/*
 * Program: BF1942_r.exe
 * Function: FUN_0083c6fa
 * Entry: 0083c6fa
 * Naming: address-based
 */


undefined4 FUN_0083c6fa(void)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  char *pcVar5;
  int local_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 *local_14;
  float local_10;
  undefined4 *local_c;
  char local_5;
  
  if (*(int *)(in_ECX + 0xcc) == *(int *)(in_ECX + 0xd8)) {
    local_10 = (float)**(int **)(in_ECX + 200);
    if ((int *)local_10 != *(int **)(in_ECX + 200)) {
      local_14 = (undefined4 *)**(undefined4 **)(in_ECX + 0xd4);
      do {
        iVar4 = *(int *)((int)local_10 + 0xc);
        puVar2 = *(undefined4 **)((int)local_10 + 0x10);
        local_5 = '\0';
        local_c = local_14;
        if (local_14 == *(undefined4 **)(in_ECX + 0xd4)) {
LAB_0083c80c:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_30,"AIBot\\BotMain.cpp");
          iVar4 = FUN_006018db(2,local_30,0x14c9,local_4c);
          pcVar5 = "Help iterator not found in queue";
          goto LAB_0083c847;
        }
        do {
          if (local_c == puVar2) {
            local_5 = '\x01';
          }
          FUN_00834da0();
        } while (local_c != *(undefined4 **)(in_ECX + 0xd4));
        if (local_5 == '\0') goto LAB_0083c80c;
        if (iVar4 != **(int **)puVar2[4]) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_30,"AIBot\\BotMain.cpp");
          iVar4 = FUN_006018db(2,local_30,0x14d1,local_4c);
          pcVar5 = "Help iter infohandle mismatch";
          goto LAB_0083c847;
        }
        FUN_00836b3b();
      } while (local_10 != *(float *)(in_ECX + 200));
    }
    puVar2 = *(undefined4 **)(in_ECX + 0xd4);
    local_c = (undefined4 *)*puVar2;
    local_10 = -1e+10;
    while( true ) {
      puVar3 = local_c;
      if (local_c == puVar2) {
        return 1;
      }
      fVar1 = (float)local_c[3];
      if (fVar1 < local_10) break;
      local_14 = (undefined4 *)**(undefined4 **)local_c[4];
      FUN_0083a3a3(&local_50,&local_14);
      if (*(undefined4 **)(local_50 + 0x10) != puVar3) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_30,"AIBot\\BotMain.cpp");
        iVar4 = FUN_006018db(2,local_30,0x14e7,local_4c);
        pcVar5 = "Help iterator missing";
        goto LAB_0083c847;
      }
      local_10 = fVar1;
      FUN_00834da0();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"AIBot\\BotMain.cpp");
    iVar4 = FUN_006018db(2,local_30,0x14df,local_4c);
    pcVar5 = "Queue elements not sorted.";
LAB_0083c847:
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pcVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"AIBot\\BotMain.cpp");
    iVar4 = FUN_006018db(2,local_4c,0x14b5,local_30);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "Helper map and queue size mismatch");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  return 0;
}


