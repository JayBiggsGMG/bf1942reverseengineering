/*
 * Program: BF1942_r.exe
 * Function: FUN_0063c9cf
 * Entry: 0063c9cf
 * Naming: address-based
 */


undefined4 FUN_0063c9cf(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  undefined4 *puVar8;
  int *piVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [16];
  int local_20;
  int *local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  piVar1 = param_1;
  if (*(int *)(in_ECX + 0x138) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    iVar5 = *DAT_00c549c4;
    pbVar7 = local_30;
    uVar13 = 0;
    uVar12 = 0;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (local_68,"ShadowStandardMesh/");
    uVar4 = std::operator+(local_4c,pbVar3);
    (**(code **)(iVar5 + 0x14))(uVar4,uVar12,uVar13,pbVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    (**(code **)(*DAT_00c549c4 + 0x14))(in_ECX + 0x124,0,0,local_30);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  FUN_006bac28();
  if (9999 < local_8) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"blockCount < 10000");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
    iVar5 = FUN_006018db(3,local_30,0x3de,local_4c);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x2c);
    pcVar10 = "\", blockCount: ";
    uVar11 = local_8;
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Invalid StandardMesh file \"");
    pbVar6 = std::operator<<(pbVar6,pbVar7);
    pbVar6 = std::operator<<(pbVar6,pcVar10);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar11);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  FUN_00639fa0(local_8);
  FUN_00633b5a(0);
  FUN_00636dc1(local_8);
  param_1 = (int *)0x0;
  if (local_8 != 0) {
    local_c = 0;
    puVar8 = (undefined4 *)(local_20 + 0xc);
    do {
      iVar5 = *(int *)(param_2 + 4) + local_c;
      FUN_006badec();
      FUN_006bb159(0xc);
      FUN_006baa20();
      FUN_006bac28();
      FUN_006bac28();
      FUN_006bac28();
      FUN_006bac28();
      FUN_006bac28();
      *(undefined4 *)(iVar5 + 0x4c) = *puVar8;
      uVar4 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,puVar8[-3],puVar8[-1]);
      FUN_006316d7(uVar4);
      uVar4 = (**(code **)(*DAT_00c549c4 + 0x20))(4,0,*puVar8);
      FUN_00631711(uVar4);
      param_1 = (int *)((int)param_1 + 1);
      local_c = local_c + 0x98;
      puVar8 = puVar8 + 4;
    } while (param_1 < local_8);
  }
  local_14 = (int *)(**(code **)(*DAT_00c549c4 + 0x18))();
  param_1 = (int *)0x0;
  if (local_8 != 0) {
    local_10 = 0;
    piVar9 = (int *)(local_20 + 4);
    do {
      iVar5 = *(int *)(param_2 + 4) + local_10;
      if ((*(int *)(iVar5 + 0x24) == 0) ||
         ((local_14 != (int *)0x0 && (cVar2 = (**(code **)(*local_14 + 0x34))(), cVar2 != '\0')))) {
        (**(code **)(*piVar1 + 0x14))(piVar9[1] * *piVar9);
        (**(code **)(*piVar1 + 0x14))(piVar9[2] << 1);
      }
      else {
        (**(code **)(**(int **)(iVar5 + 0x24) + 0xc))(&local_c,0,0);
        (**(code **)(*piVar1 + 0xc))(local_c,piVar9[1] * *piVar9);
        (**(code **)(**(int **)(iVar5 + 0x24) + 0x10))(1);
        (**(code **)(**(int **)(iVar5 + 0x30) + 0xc))(&local_c,0,0);
        (**(code **)(*piVar1 + 0xc))(local_c,piVar9[2] << 1);
        (**(code **)(**(int **)(iVar5 + 0x30) + 0x10))();
      }
      param_1 = (int *)((int)param_1 + 1);
      local_10 = local_10 + 0x98;
      piVar9 = piVar9 + 4;
    } while (param_1 < local_8);
  }
  FUN_00635f5f();
  return 1;
}


