/*
 * Program: BF1942_r.exe
 * Function: FUN_007361fe
 * Entry: 007361fe
 * Naming: address-based
 */


undefined4 FUN_007361fe(undefined4 param_1,char param_2,int param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int iVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  int *in_ECX;
  int in_EDX;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined1 *puVar14;
  char local_698 [1408];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_118 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  undefined1 local_c4 [48];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  undefined4 local_40;
  int *local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_38 = (undefined4 *)0x0;
  local_34 = 0;
  local_20 = 0;
  local_1c = 0;
  local_30 = in_ECX;
  local_c = in_EDX;
  FUN_006fe860();
  thunk_FUN_0042be2c();
  if (param_2 != '\0') {
    uVar3 = (**(code **)(*in_ECX + 0x10))();
    uVar4 = (**(code **)(*in_ECX + 0x20))(uVar3);
    FUN_006fe65e(local_c,local_c,uVar4,uVar3);
  }
  local_8 = 0;
  do {
    piVar5 = (int *)(**(code **)(*in_ECX + 0x28))(local_8);
    local_3c = piVar5;
    if (piVar5 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_e0,"Engine\\RendMisc\\BumpmapUtil.cpp");
      iVar6 = FUN_006018db(4,local_e0,0x1cd,local_fc);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_118,"calcCubeMap() could not get cube face %d...aborting.",local_8
                           );
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_118);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
    }
    iVar6 = *piVar5;
    uVar3 = (**(code **)(iVar6 + 0x10))(0,&local_38,0);
    cVar2 = (**(code **)(iVar6 + 0x28))(0,uVar3);
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_78,"Engine\\RendMisc\\BumpmapUtil.cpp");
      iVar6 = FUN_006018db(2,local_78,0x1d1,local_5c);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_94,"Could not retrieve face data...aborting");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      uVar3 = 0;
      goto LAB_007364ee;
    }
    if (param_2 != '\0') {
      uVar12 = 0;
      piVar11 = &local_20;
      uVar4 = 0;
      uVar3 = (**(code **)(*piVar5 + 0x10))(0,piVar11,0);
      FUN_006fe563(0,uVar3,uVar4,piVar11,uVar12);
      sprintf(local_698,"ctexface%d.tga",local_8);
    }
    local_18 = local_38;
    local_10 = 0;
    if (0 < local_c) {
      do {
        iVar6 = 0;
        puVar10 = local_14;
        if (param_2 != '\0') {
          local_14 = (undefined4 *)(local_1c * local_10 + local_20);
          puVar10 = local_14;
        }
        do {
          if (param_3 == 1) {
            FUN_00735d30(local_8,iVar6,local_10,param_1);
          }
          else if (param_3 == 2) {
            FUN_00735df5(local_8,iVar6,local_10);
            puVar10 = local_14;
          }
          else if (param_3 == 3) {
            FUN_00735ec5(local_8,iVar6,local_10);
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_78,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_5c,"Engine\\RendMisc\\BumpmapUtil.cpp");
            iVar8 = FUN_006018db(4,local_5c,0x1ed,local_78);
            pcVar13 = "unknown cubemap lookup type specified!!!";
            pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40)
                                ,FUN_00601cbf);
            std::operator<<(pbVar9,pcVar13);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
          }
          FUN_00735602(&local_40);
          puVar1 = local_18 + 1;
          *local_18 = local_40;
          if (param_2 != '\0') {
            *puVar10 = local_40;
            puVar10 = puVar10 + 1;
            local_14 = puVar10;
          }
          iVar6 = iVar6 + 1;
          local_18 = puVar1;
        } while (iVar6 < local_c);
        local_10 = local_10 + 1;
        piVar5 = local_3c;
      } while (local_10 < local_c);
    }
    (**(code **)(*piVar5 + 0x2c))(0);
    if ((param_2 != '\0') && (FUN_006fe3d9(0), DAT_00c549c8 != (int *)0x0)) {
      iVar6 = *DAT_00c549c8;
      puVar14 = local_c4;
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_94,local_698);
      (**(code **)(iVar6 + 0x14))(uVar3,puVar14);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
    }
    local_8 = local_8 + 1;
    in_ECX = local_30;
  } while (local_8 < 6);
  uVar3 = 1;
LAB_007364ee:
  FUN_006fe377();
  return uVar3;
}


