// Function: FUN_005bcd50
// Address: 005bcd50


undefined4 __fastcall
FUN_005bcd50(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  hostent *phVar6;
  SOCKET SVar7;
  int iVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined4 uVar15;
  int *piVar16;
  u_long local_994;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_990;
  int local_98c [2];
  undefined4 *puStack_984;
  undefined4 uStack_980;
  sockaddr local_97c;
  undefined1 local_96c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_95c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_940 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_924 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_908 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_898 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_87c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_860 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_844 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_828 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_79c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_780 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_764 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_748 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_72c [28];
  char local_710 [1408];
  WSADATA local_190;
  
  local_990 = param_1;
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 0:
    break;
  case 1:
    goto switchD_005bcd70_caseD_1;
  case 2:
    goto LAB_005bcf42;
  case 3:
    goto LAB_005bd00b;
  case 4:
    goto LAB_005bd141;
  default:
    goto switchD_005bcd70_default;
  }
  iVar8 = WSAStartup(0x202,&local_190);
  if (iVar8 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_924,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_860,"");
    iVar8 = FUN_005821a0(4,local_860,0,local_924);
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_79c,"WinSock DLL not found");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),pbVar9);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_79c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_860);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_924);
    return 0;
  }
  if (((char)local_190.wVersion != '\x02') || ((char)(local_190.wVersion >> 8) != '\x02')) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8ec,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_87c,"");
    iVar8 = FUN_005821a0(4,local_87c,0,local_8ec);
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_7d4,"WinSock DLL v. 2.2 not found");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),pbVar9);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7d4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_87c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8ec);
    WSACleanup();
    return 0;
  }
switchD_005bcd70_caseD_1:
  SVar7 = socket(2,1,0);
  param_1 = local_990;
  *(SOCKET *)(local_990 + 0x24) = SVar7;
  local_994 = 1;
  iVar8 = setsockopt(SVar7,0xffff,4,(char *)&local_994,4);
  if (iVar8 == -1) {
LAB_005bcf27:
    closesocket(*(SOCKET *)(param_1 + 0x24));
    return 0;
  }
LAB_005bcf42:
  local_994 = 1;
  iVar8 = ioctlsocket(*(SOCKET *)(param_1 + 0x24),-0x7ffb9982,&local_994);
  if (iVar8 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8b4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80c,"");
    iVar8 = FUN_005821a0(4,local_80c,0,local_8b4);
    iVar10 = WSAGetLastError();
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_72c,"Failed to make socket unblockable %d",iVar10);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),pbVar9);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_72c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8b4);
  }
LAB_005bd00b:
  local_97c.sa_family = 2;
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_1);
  if (uVar5 == 0) {
    pcVar14 = "localhost";
  }
  else {
    pcVar14 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(param_1);
  }
  phVar6 = gethostbyname(pcVar14);
  if (phVar6 == (hostent *)0x0) goto LAB_005bcf27;
  iVar8 = 0;
  if (0 < phVar6->h_length) {
    do {
      local_97c.sa_data[iVar8 + 2] = (*phVar6->h_addr_list)[iVar8];
      iVar8 = iVar8 + 1;
    } while (iVar8 < phVar6->h_length);
  }
  local_97c.sa_data._0_2_ = htons(*(u_short *)(param_1 + 0x1c));
  local_994 = 1;
  setsockopt(*(SOCKET *)(param_1 + 0x24),0xffff,4,(char *)&local_994,4);
  iVar8 = bind(*(SOCKET *)(param_1 + 0x24),&local_97c,0x10);
  if (iVar8 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_940,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_844,"");
    iVar8 = FUN_005821a0(4,local_844,0,local_940);
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_764,"Failed to bind socket");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),pbVar9);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_764);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_844);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_940);
  }
  listen(*(SOCKET *)(param_1 + 0x24),1);
LAB_005bd141:
  *(undefined4 *)(param_1 + 0x20) = 4;
  local_98c[0] = 0x10;
  SVar7 = accept(*(SOCKET *)(param_1 + 0x24),(sockaddr *)local_96c,local_98c);
  if (SVar7 == 0xffffffff) {
    iVar8 = WSAGetLastError();
    if (iVar8 == 0x2733) goto switchD_005bcd70_default;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8d0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_908,"");
    iVar8 = FUN_005821a0(4,local_908,0,local_8d0);
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_7b8,"Accept on socket failed");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),pbVar9);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_908);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8d0);
    param_1 = local_990;
  }
  if (local_98c[0] != 0x10) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_95c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_898,"");
    iVar8 = FUN_005821a0(4,local_898,0,local_95c);
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_780,"Accept overwrote sockaddr structure");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),pbVar9);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_780);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_898);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_95c);
  }
  local_994 = 1;
  iVar8 = ioctlsocket(SVar7,-0x7ffb9982,&local_994);
  if (iVar8 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7f0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_828,"");
    iVar8 = FUN_005821a0(4,local_828,0,local_7f0);
    iVar10 = WSAGetLastError();
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_748,"Failed to make socket unblockable %d",iVar10);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),pbVar9);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_748);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_828);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7f0);
  }
  pcVar11 = inet_ntoa((in_addr)local_96c._4_4_);
  pcVar14 = local_710;
  do {
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    *pcVar14 = cVar1;
    pcVar14 = pcVar14 + 1;
  } while (cVar1 != '\0');
  iVar8 = FUN_0045baf0(0x10f4);
  if (iVar8 == 0) {
    local_994 = 0;
  }
  else {
    local_994 = FUN_005bc380(param_1,SVar7,param_1 + 0x40,param_1 + 0x5c);
  }
  iVar8 = *(int *)(local_990 + 0x38);
  iVar10 = *(int *)(iVar8 + 4);
  piVar16 = (int *)FUN_0045baf0(0xc);
  if (piVar16 != (int *)0x0) {
    *piVar16 = iVar8;
    piVar16[1] = iVar10;
    piVar16[2] = local_994;
  }
  FUN_0056e820(1);
  pbVar9 = local_990;
  *(int **)(iVar8 + 4) = piVar16;
  *(int **)piVar16[1] = piVar16;
  local_994 = **(int **)(local_990 + 0x2c);
  if ((int *)local_994 != *(int **)(local_990 + 0x2c)) {
    do {
      (**(code **)(**(int **)(local_994 + 0x28) + 0x14))(*(undefined4 *)(pbVar9 + 0x3c));
      FUN_006022e0();
    } while (local_994 != *(u_long *)(pbVar9 + 0x2c));
  }
switchD_005bcd70_default:
  pbVar9 = local_990;
  if (*(undefined4 **)(local_990 + 0x38) == (undefined4 *)0x0) {
    piVar16 = (int *)0x0;
  }
  else {
    piVar16 = (int *)**(undefined4 **)(local_990 + 0x38);
  }
  if (piVar16 != *(int **)(local_990 + 0x38)) {
    do {
      FUN_005bc510();
      piVar16 = (int *)*piVar16;
    } while (piVar16 != (int *)*(int *)(pbVar9 + 0x38));
  }
  piVar16 = (int *)**(int **)(pbVar9 + 0x2c);
  if (piVar16 != *(int **)(pbVar9 + 0x2c)) {
    do {
      (**(code **)(*(int *)piVar16[10] + 0x10))();
      if (*(char *)((int)piVar16 + 0x2d) == '\0') {
        piVar2 = (int *)piVar16[2];
        if (*(char *)((int)piVar2 + 0x2d) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x2d);
          piVar16 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x2d);
            piVar16 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar16[1] + 0x2d);
          piVar4 = (int *)piVar16[1];
          piVar2 = piVar16;
          while ((piVar16 = piVar4, cVar1 == '\0' && (piVar2 == (int *)piVar16[2]))) {
            cVar1 = *(char *)(piVar16[1] + 0x2d);
            piVar4 = (int *)piVar16[1];
            piVar2 = piVar16;
          }
        }
      }
    } while (piVar16 != *(int **)(pbVar9 + 0x2c));
  }
  puStack_984 = (undefined4 *)FUN_0045baf0(0xc);
  if (puStack_984 != (undefined4 *)0x0) {
    *puStack_984 = puStack_984;
  }
  if (puStack_984 + 1 != (undefined4 *)0x0) {
    puStack_984[1] = puStack_984;
  }
  puVar3 = *(undefined4 **)(pbVar9 + 0x38);
  uStack_980 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    uVar15 = 0;
  }
  else {
    uVar15 = *puVar3;
  }
  uVar12 = 0;
  if (puStack_984 != (undefined4 *)0x0) {
    uVar12 = *puStack_984;
  }
  FUN_00485840(uVar12,uVar15,puVar3,local_994);
  puVar3 = puStack_984;
  if (puStack_984 == (undefined4 *)0x0) {
    puVar13 = (undefined4 *)0x0;
  }
  else {
    puVar13 = (undefined4 *)*puStack_984;
  }
  for (; puVar13 != puVar3; puVar13 = (undefined4 *)*puVar13) {
    if (*(char *)(puVar13[2] + 4) != '\0') {
      FUN_00609da0(puVar13 + 2);
      iVar8 = puVar13[2];
      if (iVar8 != 0) {
        FUN_005bc230();
        FUN_0045bb60(iVar8);
      }
      piVar16 = (int *)**(int **)(pbVar9 + 0x2c);
      if (piVar16 != *(int **)(pbVar9 + 0x2c)) {
        do {
          (**(code **)(*(int *)piVar16[10] + 0x14))(*(undefined4 *)(pbVar9 + 0x3c));
          if (*(char *)((int)piVar16 + 0x2d) == '\0') {
            piVar2 = (int *)piVar16[2];
            if (*(char *)((int)piVar2 + 0x2d) == '\0') {
              cVar1 = *(char *)(*piVar2 + 0x2d);
              piVar16 = piVar2;
              piVar2 = (int *)*piVar2;
              while (cVar1 == '\0') {
                cVar1 = *(char *)(*piVar2 + 0x2d);
                piVar16 = piVar2;
                piVar2 = (int *)*piVar2;
              }
            }
            else {
              cVar1 = *(char *)(piVar16[1] + 0x2d);
              piVar4 = (int *)piVar16[1];
              piVar2 = piVar16;
              while ((piVar16 = piVar4, cVar1 == '\0' && (piVar2 == (int *)piVar16[2]))) {
                cVar1 = *(char *)(piVar16[1] + 0x2d);
                piVar4 = (int *)piVar16[1];
                piVar2 = piVar16;
              }
            }
          }
        } while (piVar16 != *(int **)(pbVar9 + 0x2c));
      }
    }
  }
  if (puVar3 == (undefined4 *)0x0) {
    uVar15 = 0;
  }
  else {
    uVar15 = *puVar3;
  }
  FUN_0078ffe0(&local_994,uVar15,puVar3);
  FUN_0045bb60(puStack_984);
  return 1;
}


