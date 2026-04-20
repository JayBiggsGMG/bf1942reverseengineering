/*
 * Program: BF1942_r.exe
 * Function: FUN_008055e8
 * Entry: 008055e8
 * Naming: address-based
 */


undefined1
FUN_008055e8(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int iVar7;
  int in_ECX;
  undefined1 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_18;
  int local_14;
  undefined4 local_10;
  int local_c [2];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  local_18 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_80,local_18);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (local_80,".raw");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_64,"AIPathFinding\\CellMap.cpp");
  iVar2 = FUN_006018db(0,local_64,0x155,local_48);
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_80);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_9c,"loadAIMaps %s\n",pcVar3);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  FUN_00604db6();
  uVar12 = 0;
  uVar11 = 0;
  uVar10 = 2;
  uVar5 = std::operator+(local_9c,param_1);
  cVar1 = FUN_00605358(uVar5,uVar10,uVar11,uVar12);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AIPathFinding\\CellMap.cpp");
    iVar2 = FUN_006018db(0,local_48,0x15d,local_64);
    pbVar4 = local_80;
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Failed to open file: ");
    std::operator<<(pbVar6,pbVar4);
  }
  else {
    for (puVar9 = *(undefined4 **)(in_ECX + 0x3c); puVar9 != *(undefined4 **)(in_ECX + 0x40);
        puVar9 = puVar9 + 1) {
      (**(code **)(**(int **)(in_ECX + 100) + 0x18))(*puVar9);
    }
    FUN_008051a3();
    FUN_006050c3(&local_28);
    FUN_006050c3(&local_20);
    FUN_006050c3(&local_2c);
    FUN_006050c3(&local_1c);
    FUN_006050c3(&local_24);
    if ((((local_28 == *(int *)(in_ECX + 0x18)) && (local_20 == *(int *)(in_ECX + 0x20))) &&
        (local_1c == *(int *)(in_ECX + 0x2c))) &&
       ((local_24 == *(int *)(in_ECX + 0x24) && (local_2c == *(int *)(in_ECX + 0x10))))) {
      FUN_006050c3(local_c);
      iVar2 = 0;
      if (0 < local_c[0]) {
        do {
          FUN_006050ad(&local_10);
          FUN_0080536f(local_10);
          iVar2 = iVar2 + 1;
        } while (iVar2 < local_c[0]);
      }
      iVar2 = 0;
      if (0 < *(int *)(in_ECX + 0x14) << ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) {
        do {
          FUN_006050c3(&local_14);
          if (local_14 < 0) {
            uVar5 = (**(code **)(**(int **)(in_ECX + 100) + 0x10))(*(int *)(in_ECX + 4) << 2);
            *(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar2 * 4) = uVar5;
            iVar7 = FUN_00604dd4(*(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar2 * 4),
                                 *(int *)(in_ECX + 4) << 2);
            if (iVar7 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_64,"worked");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_48,"AIPathFinding\\CellMap.cpp");
              FUN_006018db(3,local_48,0x18b,local_64);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_48);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_64);
            }
          }
          else {
            *(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar2 * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x3c) + local_14 * 4);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(in_ECX + 0x14) << ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f));
      }
      thunk_FUN_00604d7c();
      uVar8 = 1;
      goto LAB_00805940;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"false");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AIPathFinding\\CellMap.cpp");
    iVar2 = FUN_006018db(3,local_48,0x178,local_64);
    pcVar3 = ". Must generate new map. Press ignore!!!";
    pbVar4 = local_18;
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Wrong CellMap format: ");
    pbVar6 = std::operator<<(pbVar6,pbVar4);
    std::operator<<(pbVar6,pcVar3);
  }
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  uVar8 = 0;
LAB_00805940:
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  return uVar8;
}


