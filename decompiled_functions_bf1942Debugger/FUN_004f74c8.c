/*
 * Program: BF1942_r.exe
 * Function: FUN_004f74c8
 * Entry: 004f74c8
 * Naming: address-based
 */


undefined4 FUN_004f74c8(void)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int *piVar8;
  int in_ECX;
  float10 fVar9;
  char *pcVar10;
  char *pcVar11;
  double dVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  undefined1 local_70 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  int local_28;
  int local_24;
  undefined4 local_20;
  double local_1c;
  uint local_14;
  undefined4 local_c;
  
  if (*(char *)(in_ECX + 0x7c) == '\0') {
    local_14 = (local_14 >> 0x10 & 0x8000) << 0x10;
    FUN_004f5cd5(*(undefined4 *)(in_ECX + 0x10));
    local_20 = *(undefined4 *)(in_ECX + 0x68);
    local_c = local_20;
    FUN_0060347b(local_70);
    FUN_00603f33();
    cVar1 = FUN_0060386e((-(*(char *)(in_ECX + 0x147) != '\0') & 0x20U) + 6);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"BFMultiPlayer\\ClientConnection.cpp");
      iVar2 = FUN_006018db(4,local_44,0x117,local_60);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_8c,"Failed to transmit data");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      FUN_00603fdc();
    }
    FUN_006033c1();
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfc718,"PlayerActionManager");
    }
    iVar2 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x1c))
                      (*(undefined4 *)(in_ECX + 0x80),&local_20,0);
    if (0 < iVar2) {
      uVar4 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0xc))();
      FUN_004f59e3(uVar4);
    }
    iVar5 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x24))();
    if (iVar5 == 0) {
      iVar5 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0xc))();
      *(int *)(iVar5 * 0x10 + *(int *)(in_ECX + 0x5c)) = iVar2;
      iVar5 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0xc))();
      piVar8 = (int *)(iVar5 * 0x10 + 4 + *(int *)(in_ECX + 0x5c));
      *piVar8 = *piVar8 + iVar2;
      if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
         (FUN_00618534(DAT_00bfc718), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
        FUN_00617943(&DAT_00bfc714,"GameEventManager");
      }
      iVar2 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x1c))
                        (*(undefined4 *)(in_ECX + 0x80),&local_20,0xfa);
      if (0 < iVar2) {
        uVar4 = (**(code **)(**(int **)(in_ECX + 0x20) + 0xc))();
        FUN_004f59e3(uVar4);
      }
      iVar5 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x24))();
      if (iVar5 == 0) {
        iVar5 = (**(code **)(**(int **)(in_ECX + 0x20) + 0xc))();
        *(int *)(iVar5 * 0x10 + *(int *)(in_ECX + 0x5c)) = iVar2;
        iVar5 = (**(code **)(**(int **)(in_ECX + 0x20) + 0xc))();
        piVar8 = (int *)(iVar5 * 0x10 + 4 + *(int *)(in_ECX + 0x5c));
        *piVar8 = *piVar8 + iVar2;
        if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
           (FUN_00618534(DAT_00bfc714), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
          FUN_00617943(&DAT_00bfc710,"GhostManager");
        }
        iVar2 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x1c))
                          (*(undefined4 *)(in_ECX + 0x80),&local_20,0);
        if (0 < iVar2) {
          uVar4 = (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))();
          FUN_004f59e3(uVar4);
        }
        iVar5 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x24))();
        if (iVar5 == 0) {
          iVar5 = (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))();
          *(int *)(iVar5 * 0x10 + *(int *)(in_ECX + 0x5c)) = iVar2;
          iVar5 = (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))();
          piVar8 = (int *)(iVar5 * 0x10 + 4 + *(int *)(in_ECX + 0x5c));
          *piVar8 = *piVar8 + iVar2;
          if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
             (FUN_00618534(DAT_00bfc710), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
            FUN_00617943(&DAT_00bfc70c,"DownloadManager");
          }
          iVar2 = (**(code **)(**(int **)(in_ECX + 0x28) + 0x1c))
                            (*(undefined4 *)(in_ECX + 0x80),&local_20,0);
          if (0 < iVar2) {
            (**(code **)(**(int **)(in_ECX + 0x28) + 0xc))();
            FUN_004f59e3();
          }
          iVar5 = (**(code **)(**(int **)(in_ECX + 0x28) + 0x24))();
          if (iVar5 == 0) {
            iVar5 = (**(code **)(**(int **)(in_ECX + 0x28) + 0xc))();
            *(int *)(iVar5 * 0x10 + *(int *)(in_ECX + 0x5c)) = iVar2;
            iVar5 = (**(code **)(**(int **)(in_ECX + 0x28) + 0xc))();
            piVar8 = (int *)(iVar5 * 0x10 + 4 + *(int *)(in_ECX + 0x5c));
            *piVar8 = *piVar8 + iVar2;
            if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
              FUN_00618534();
            }
            FUN_00603e0b();
            if (*(char *)(in_ECX + 0x147) != '\0') {
              FUN_00603903(*(undefined4 *)(in_ECX + 0x68),0x20);
            }
            FUN_00603903(local_14 >> 0x19 & 0x3f,6);
            FUN_00603d70();
            iVar2 = *(int *)(in_ECX + 0x80);
            if (*(char *)(iVar2 + 0x20) == '\0') {
              if ((local_14 & 0x7e000000) == 0) {
                FUN_004f5cd5();
              }
              else {
                if (*(char *)(in_ECX + 0x146) != '\0') {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_44,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_60,"BFMultiPlayer\\ClientConnection.cpp");
                  local_24 = FUN_006018db(0,local_60,0x17a,local_44);
                  pcVar11 = " bytes ";
                  uVar6 = FUN_0060382a();
                  pcVar10 = " size ";
                  iVar2 = *(int *)(in_ECX + 0x68);
                  pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                           (local_24 + 0x40),"clientConnection wrote pid ");
                  pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                     (pbVar7,iVar2);
                  pbVar7 = std::operator<<(pbVar7,pcVar10);
                  pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                     (pbVar7,uVar6);
                  std::operator<<(pbVar7,pcVar11);
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_60);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_44);
                }
                fVar9 = (float10)FUN_00602944();
                local_1c = (double)fVar9;
                FUN_004f723e();
                *(int *)(in_ECX + 0x68) = *(int *)(in_ECX + 0x68) + 1;
                if (*(char *)(in_ECX + 0x146) != '\0') {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_44,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_60,"BFMultiPlayer\\ClientConnection.cpp");
                  local_24 = *(int *)(in_ECX + 0x88);
                  local_28 = FUN_006018db(0,local_60,0x185,local_44);
                  fVar9 = (float10)FUN_00602944();
                  dVar12 = (double)fVar9;
                  pcVar11 = " bits  time: ";
                  uVar6 = FUN_00603842();
                  pcVar10 = ": STREAMMANAGER write ";
                  iVar2 = local_24;
                  pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                           (local_28 + 0x40),"conn ");
                  pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                     (pbVar7,iVar2);
                  pbVar7 = std::operator<<(pbVar7,pcVar10);
                  pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                     (pbVar7,uVar6);
                  pbVar7 = std::operator<<(pbVar7,pcVar11);
                  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,dVar12)
                  ;
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_60);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_44);
                }
              }
              piVar8 = (int *)FUN_0051d0b7();
              if (piVar8 != (int *)0x0) {
                FUN_0051ac35();
                (**(code **)(*piVar8 + 4))();
              }
              piVar8 = (int *)FUN_0051d85f();
              if (piVar8 != (int *)0x0) {
                FUN_0051ac35();
                (**(code **)(*piVar8 + 4))();
              }
              return 1;
            }
            *(undefined4 *)(iVar2 + 0x24) = 0;
            *(undefined1 *)(iVar2 + 0x20) = 0;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_44,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_60,"BFMultiPlayer\\ClientConnection.cpp");
            iVar2 = FUN_006018db(2,local_60,0x16f,local_44);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                            "Failed to Transmit");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          }
        }
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


