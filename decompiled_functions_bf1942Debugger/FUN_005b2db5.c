/*
 * Program: BF1942_r.exe
 * Function: FUN_005b2db5
 * Entry: 005b2db5
 * Naming: address-based
 */


void FUN_005b2db5(void)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  int local_8;
  
  if (*(int **)(in_ECX + 0x1b4) == (int *)0x0) {
    return;
  }
  piVar1 = *(int **)(in_ECX + 0x4c);
  local_8 = in_ECX;
  iVar4 = (**(code **)(**(int **)(in_ECX + 0x1b4) + 0xc))();
  if (iVar4 == 0xc4c2) {
    *(undefined4 *)(in_ECX + 0x210) = 0;
    *(undefined4 *)(in_ECX + 0x214) = 0;
    return;
  }
  piVar2 = *(int **)(in_ECX + 0x1b4);
  if (piVar2 == (int *)0x0) {
    return;
  }
  pcVar8 = "";
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar2 + 0x4c))();
  bVar3 = std::operator!=(pbVar5,pcVar8);
  if (!bVar3) {
    return;
  }
  iVar4 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if (iVar4 == 0) {
    return;
  }
  iVar4 = 1;
  if (piVar1[0xe7] == 2) goto LAB_005b2f5a;
  pcVar8 = "ExpPack";
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar1 + 0x14))();
  bVar3 = std::operator==(pbVar5,pcVar8);
  if (bVar3) {
LAB_005b2f51:
    iVar4 = piVar1[0xe5] << 1;
  }
  else {
    pcVar8 = "Landmine";
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x14))();
    bVar3 = std::operator==(pbVar5,pcVar8);
    if (bVar3) goto LAB_005b2f51;
    if ((piVar2[0x98] == 0) || (piVar2[0x98] == 1)) {
      iVar4 = FUN_00921ea8();
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"WorldObjTemplBF\\FireArms.cpp");
      iVar6 = FUN_006018db(4,local_28,0x132,local_44);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,"Indefinitive timeToliveParam");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    if (piVar1[0xe8] * piVar1[0xe5] < iVar4) {
      iVar4 = piVar1[0xe8] * piVar1[0xe5];
    }
  }
  iVar4 = iVar4 + 1;
LAB_005b2f5a:
  iVar6 = local_8;
  local_8 = (**(code **)(*DAT_00c06104 + 0x50))(*(undefined4 *)(local_8 + 0x1b4),iVar4);
  iVar7 = thunk_FUN_0049cdff();
  if (iVar7 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"WorldObjTemplBF\\FireArms.cpp");
    iVar7 = FUN_006018db(4,local_44,0x14d,local_28);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,"Failed to spawn projectile");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  else {
    iVar7 = 0;
    if (0 < iVar4) {
      do {
        local_c = *(undefined4 *)(*(int *)(local_8 + 4) + iVar7 * 4);
        FUN_005b9275();
        FUN_004e1030(&local_c);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar4);
    }
  }
  *(undefined4 *)(iVar6 + 0x214) = 0;
  *(int *)(iVar6 + 0x210) = iVar4;
  return;
}


