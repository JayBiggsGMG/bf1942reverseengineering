/*
 * Program: BF1942_r.exe
 * Function: FUN_0065b29f
 * Entry: 0065b29f
 * Naming: address-based
 */


undefined4 FUN_0065b29f(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  int iVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  undefined4 local_28;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  piVar2 = param_1;
  if (*(int *)(in_ECX + 0x138) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    iVar6 = *DAT_00c549c4;
    pbVar8 = local_44;
    uVar13 = 0;
    uVar12 = 0;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (local_7c,"ShadowStandardMesh/");
    uVar5 = std::operator+(local_60,pbVar4);
    (**(code **)(iVar6 + 0x14))(uVar5,uVar12,uVar13,pbVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    (**(code **)(*DAT_00c549c4 + 0x14))(in_ECX + 0x124,0,0,local_44);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  FUN_006bac28();
  if (9999 < local_8) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"blockCount < 10000");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
    iVar6 = FUN_006018db(3,local_44,0x3de,local_60);
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x2c);
    pcVar10 = "\", blockCount: ";
    uVar11 = local_8;
    pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                             "Invalid StandardMesh file \"");
    pbVar7 = std::operator<<(pbVar7,pbVar8);
    pbVar7 = std::operator<<(pbVar7,pcVar10);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,uVar11);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  }
  FUN_0065ae2e(local_8);
  FUN_0065aa03(0);
  FUN_0065aab4(local_8,local_28,local_24,uStack_20,uStack_1c);
  param_1 = (int *)0x0;
  if (local_8 != 0) {
    local_10 = 0;
    local_c = 0;
    do {
      iVar6 = *(int *)(param_2 + 4) + local_c;
      puVar1 = (undefined4 *)(local_10 + local_24);
      FUN_006badec();
      FUN_006bb159(0xc);
      FUN_006baa20();
      FUN_006bac28();
      FUN_006bac28();
      FUN_006bac28();
      local_14 = puVar1 + 3;
      FUN_006bac28();
      FUN_006bac28();
      *(undefined4 *)(iVar6 + 0x4c) = *local_14;
      uVar5 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,*puVar1,puVar1[2]);
      if (*(int **)(iVar6 + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)(iVar6 + 0x24) + 4))();
        *(undefined4 *)(iVar6 + 0x24) = 0;
      }
      *(undefined4 *)(iVar6 + 0x24) = uVar5;
      uVar5 = (**(code **)(*DAT_00c549c4 + 0x20))(4,0,*local_14);
      if (*(int **)(iVar6 + 0x30) != (int *)0x0) {
        (**(code **)(**(int **)(iVar6 + 0x30) + 4))();
        *(undefined4 *)(iVar6 + 0x30) = 0;
      }
      param_1 = (int *)((int)param_1 + 1);
      local_c = local_c + 0x50;
      local_10 = local_10 + 0x10;
      *(undefined4 *)(iVar6 + 0x30) = uVar5;
    } while (param_1 < local_8);
  }
  local_18 = (int *)(**(code **)(*DAT_00c549c4 + 0x18))();
  param_1 = (int *)0x0;
  if (local_8 != 0) {
    local_14 = (undefined4 *)0x0;
    local_c = 0;
    do {
      puVar1 = local_14;
      iVar6 = local_24;
      iVar9 = *(int *)(param_2 + 4) + local_c;
      if ((*(int *)(iVar9 + 0x24) == 0) ||
         ((local_18 != (int *)0x0 && (cVar3 = (**(code **)(*local_18 + 0x34))(), cVar3 != '\0')))) {
        (**(code **)(*piVar2 + 0x14))
                  (*(int *)((int)puVar1 + iVar6 + 8) * *(int *)((int)puVar1 + iVar6 + 4));
        (**(code **)(*piVar2 + 0x14))(*(int *)((int)puVar1 + iVar6 + 0xc) << 1);
      }
      else {
        (**(code **)(**(int **)(iVar9 + 0x24) + 0xc))(&local_10,0,0);
        (**(code **)(*piVar2 + 0xc))
                  (local_10,*(int *)((int)puVar1 + iVar6 + 8) * *(int *)((int)puVar1 + iVar6 + 4));
        (**(code **)(**(int **)(iVar9 + 0x24) + 0x10))(1);
        (**(code **)(**(int **)(iVar9 + 0x30) + 0xc))(&local_10,0,0);
        (**(code **)(*piVar2 + 0xc))(local_10,*(int *)((int)puVar1 + iVar6 + 0xc) << 1);
        (**(code **)(**(int **)(iVar9 + 0x30) + 0x10))();
      }
      param_1 = (int *)((int)param_1 + 1);
      local_c = local_c + 0x50;
      local_14 = local_14 + 4;
    } while (param_1 < local_8);
  }
  FUN_0065aa95();
  return 1;
}


