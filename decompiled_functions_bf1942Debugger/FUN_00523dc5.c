/*
 * Program: BF1942_r.exe
 * Function: FUN_00523dc5
 * Entry: 00523dc5
 * Naming: address-based
 */


uint FUN_00523dc5(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint extraout_EAX;
  uint uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  int in_ECX;
  char *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 *local_10;
  undefined4 *local_c;
  int *local_8;
  
  puVar7 = *(undefined4 **)(param_1 + 4);
  if (puVar7 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    local_10 = (undefined4 *)*puVar7;
  }
  if (local_10 != puVar7) {
    do {
      piVar1 = (int *)local_10[2];
      if (piVar1[3] == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_9c,"BFMultiPlayer\\DownloadManager.cpp");
        iVar2 = FUN_006018db(0,local_9c,0x293,local_b8);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "new download started");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_d4,"BFMultiPlayer\\DownloadManager.cpp");
        iVar3 = FUN_006018db(0,local_d4,0x294,local_80);
        iVar2 = piVar1[5];
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"size ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar2);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
        if (*(int *)(in_ECX + 0x90) != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_48,"BFMultiPlayer\\DownloadManager.cpp");
          iVar2 = FUN_006018db(4,local_48,0x298,local_2c);
          pcVar10 = "currentdownload item already active";
LAB_005241c1:
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          pcVar10);
          FUN_00601a5c();
LAB_005241d8:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          uVar8 = extraout_EAX;
LAB_00524337:
          return uVar8 & 0xffffff00;
        }
        piVar5 = (int *)thunk_FUN_00494e6c(0x8c);
        *(int **)(in_ECX + 0x90) = piVar5;
        uVar8 = 0;
        if (piVar5 == (int *)0x0) goto LAB_00524337;
        *piVar5 = piVar1[4];
        uVar6 = thunk_FUN_00494ed3(piVar1[5]);
        *(undefined4 *)(*(int *)(in_ECX + 0x90) + 0x84) = uVar6;
        *(int *)(*(int *)(in_ECX + 0x90) + 0x88) = piVar1[5];
        piVar5 = *(int **)(in_ECX + 0x90);
        *(undefined4 *)(in_ECX + 0x94) = 0;
        if (piVar5[0x21] == 0) {
          uVar8 = thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 0x90));
          *(undefined4 *)(in_ECX + 0x90) = 0;
          goto LAB_00524337;
        }
        if (*piVar5 == 3) {
          *(undefined1 *)(piVar5 + 1) = 0;
        }
        else {
          strncpy((char *)(piVar5 + 1),(char *)(piVar1 + 6),(uint)*(byte *)(piVar1 + 0x26));
          *(undefined1 *)(*(byte *)(piVar1 + 0x26) + 4 + *(int *)(in_ECX + 0x90)) = 0;
        }
      }
      else {
        memcpy((void *)(*(int *)(*(int *)(in_ECX + 0x90) + 0x84) + *(int *)(in_ECX + 0x94)),
               piVar1 + 6,(uint)*(byte *)(piVar1 + 0x26));
        *(int *)(in_ECX + 0x94) = *(int *)(in_ECX + 0x94) + (uint)*(byte *)(piVar1 + 0x26);
        if (*(uint *)(*(int *)(in_ECX + 0x90) + 0x88) <= *(uint *)(in_ECX + 0x94)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_64,"BFMultiPlayer\\DownloadManager.cpp");
          iVar3 = FUN_006018db(0,local_64,0x2be,local_2c);
          pcVar10 = " bytes received";
          iVar2 = *(int *)(in_ECX + 0x94);
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar3 + 0x40),"download complete ");
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar2)
          ;
          std::operator<<(pbVar4,pcVar10);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          *(undefined4 *)(in_ECX + 0x94) = 0;
          local_c = (undefined4 *)FUN_00508fb4();
          if (local_c == (undefined4 *)0x0) {
            local_c = (undefined4 *)0x0;
          }
          else {
            local_c[2] = 0;
            *local_c = &PTR_LAB_00b3b5ac;
          }
          if (local_c == (undefined4 *)0x0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_2c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_48,"BFMultiPlayer\\DownloadManager.cpp");
            iVar2 = FUN_006018db(4,local_48,0x2c6,local_2c);
            pcVar10 = "Failed to create event";
            goto LAB_005241c1;
          }
          local_c[3] = **(undefined4 **)(in_ECX + 0x90);
          *(undefined1 *)(local_c + 5) = *(undefined1 *)(*(int *)(in_ECX + 0x90) + 0x88);
          if (local_c[3] == 3) {
            local_c[4] = *(undefined4 *)(*(int *)(in_ECX + 0x90) + 0x84);
            *(undefined1 *)(local_c + 5) = *(undefined1 *)(*(int *)(in_ECX + 0x90) + 0x88);
          }
          else {
            *(undefined1 *)(local_c + 5) = 0;
            local_c[4] = 0;
            strcpy((char *)((int)local_c + 0x15),(char *)(*(int *)(in_ECX + 0x90) + 4));
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_48,(char *)(*(int *)(in_ECX + 0x90) + 4));
            local_8 = (int *)(**(code **)(*DAT_00c4d2a0 + 0xc))(local_48,0,2,0);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
            if (local_8 == (int *)0x0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_48,"BFMultiPlayer\\DownloadManager.cpp");
              iVar2 = FUN_006018db(2,local_48,0x2da,local_2c);
              pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_64,"Failed to create file %s!",
                                       *(int *)(in_ECX + 0x90) + 4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                              pbVar9);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_64);
              goto LAB_005241d8;
            }
            iVar2 = (**(code **)(*local_8 + 0x10))
                              (*(undefined4 *)(*(int *)(in_ECX + 0x90) + 0x84),
                               *(undefined4 *)(*(int *)(in_ECX + 0x90) + 0x88));
            if (iVar2 != *(int *)(*(int *)(in_ECX + 0x90) + 0x88)) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_48,"BFMultiPlayer\\DownloadManager.cpp");
              iVar2 = FUN_006018db(2,local_48,0x2e0,local_2c);
              pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_64,"Failed to write file %s!",
                                       *(int *)(in_ECX + 0x90) + 4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                              pbVar9);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_64);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_48);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2c);
              uVar8 = thunk_FUN_00494f3a(local_8);
              goto LAB_00524337;
            }
            thunk_FUN_00494f3a(local_8);
          }
          FUN_0051a090(local_c);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 0x90));
          *(undefined4 *)(in_ECX + 0x90) = 0;
        }
      }
      (**(code **)(*piVar1 + 4))(1);
      puVar7 = (undefined4 *)*local_10;
      local_10 = puVar7;
    } while (puVar7 != *(undefined4 **)(param_1 + 4));
  }
  return CONCAT31((int3)((uint)puVar7 >> 8),1);
}


