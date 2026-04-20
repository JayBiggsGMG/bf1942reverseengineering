/*
 * Program: BF1942_r.exe
 * Function: FUN_0061ee37
 * Entry: 0061ee37
 * Naming: address-based
 */


void FUN_0061ee37(int *param_1,uint param_2)

{
  char cVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  int *piVar10;
  int in_ECX;
  char *pcVar11;
  ushort uVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined1 local_20 [4];
  int *local_1c;
  undefined2 local_18 [2];
  int *local_14;
  int local_10;
  undefined2 local_c [2];
  int *local_8;
  
  uVar2 = (undefined2)param_2;
  *(undefined2 *)(**(int **)(param_1[4] + 4) + 4) = uVar2;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 1) = uVar2;
  local_14 = *(int **)(**(int **)(param_1[4] + 4) + 0x18);
  local_10 = in_ECX;
  if (local_14 == (int *)0x0) goto LAB_0061f058;
  piVar10 = (int *)local_14[2];
  local_c[0] = uVar2;
  local_8 = piVar10;
  FUN_0061e56d(local_20,local_c);
  piVar3 = (int *)(**(code **)(*piVar10 + 8))(0xc4c5);
  if (piVar3 == (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(piVar10[0x1a] + 8) + 0x38))();
    if (cVar1 == '\0') {
      piVar3 = (int *)thunk_FUN_0046e067();
      if (piVar3 != piVar10) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_58,"Engine\\IoNetwork\\NetworkManager.cpp");
        piVar3 = (int *)piVar10[0x13];
        iVar4 = thunk_FUN_0046e067();
        local_1c = *(int **)(iVar4 + 0x4c);
        local_8 = (int *)FUN_006018db(4,local_58,0x10c,local_3c);
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar3 + 0x14))();
        pcVar11 = " Object = ";
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*local_1c + 0x14))();
        pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (local_8 + 0x10),
                                 "Descriptors can only be assigned to PCO:s or RootObjects. RootObject = "
                                );
        pbVar9 = std::operator<<(pbVar9,pbVar5);
        pbVar9 = std::operator<<(pbVar9,pcVar11);
        std::operator<<(pbVar9,pbVar8);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        goto LAB_0061ef87;
      }
    }
    *param_1 = -1;
  }
  else {
    iVar4 = (**(code **)(*piVar3 + 0x2c))();
    *param_1 = iVar4;
  }
LAB_0061ef87:
  if (piVar10[0x13] != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoNetwork\\NetworkManager.cpp");
    piVar10 = (int *)piVar10[0x13];
    iVar6 = FUN_006018db(0,local_3c,0x114,local_58);
    pcVar16 = " Unique properties";
    uVar7 = FUN_004da07c();
    pcVar15 = " with ";
    iVar4 = *param_1;
    pcVar14 = " controlPointId ";
    pcVar11 = " id ";
    uVar13 = param_2;
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar10 + 0x14))();
    uVar12 = (ushort)uVar13;
    pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                             "Adding descriptor for object of template");
    pbVar9 = std::operator<<(pbVar9,pbVar8);
    pbVar9 = std::operator<<(pbVar9,pcVar11);
    pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,uVar12);
    pbVar9 = std::operator<<(pbVar9,pcVar14);
    pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,iVar4);
    pbVar9 = std::operator<<(pbVar9,pcVar15);
    pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,uVar7);
    std::operator<<(pbVar9,pcVar16);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
LAB_0061f058:
  piVar10 = (int *)FUN_0061dcc1(&local_8,&param_2);
  iVar4 = *piVar10;
  if (iVar4 == *(int *)(local_10 + 0x18)) {
    uVar2 = (undefined2)param_2;
    local_8 = param_1;
    local_c[0] = uVar2;
    FUN_0061e646(local_20,local_c);
    local_18[0] = uVar2;
    if ((local_14 == (int *)0x0) || (*(float *)(**(int **)(param_1[4] + 4) + 0x10) < 0.0)) {
      local_14 = param_1;
      FUN_0061e646(local_c,local_18);
      FUN_0061badf(param_1);
    }
    else {
      local_14 = param_1;
      FUN_0061e646(local_c,local_18);
      if (0.0 < *(float *)(**(int **)(param_1[4] + 4) + 0x10)) {
        FUN_0061ba93(param_1);
      }
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoNetwork\\NetworkManager.cpp");
    iVar6 = FUN_006018db(4,local_3c,0x11f,local_58);
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_74,"Duplicate descriptor %d detected error",param_2 & 0xffff);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    *(int **)(iVar4 + 0x10) = param_1;
  }
  param_1[8] = 0;
  for (iVar4 = param_1[4]; iVar4 != param_1[5]; iVar4 = iVar4 + 0x10) {
    iVar6 = (**(code **)(*(int *)**(undefined4 **)(iVar4 + 4) + 0x24))();
    param_1[8] = param_1[8] + iVar6;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Engine\\IoNetwork\\NetworkManager.cpp");
  iVar4 = param_1[8];
  iVar6 = FUN_006018db(0,local_3c,0x140,local_58);
  pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                           "Minimum bit size is ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,iVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  return;
}


