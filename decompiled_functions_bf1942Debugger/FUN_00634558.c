/*
 * Program: BF1942_r.exe
 * Function: FUN_00634558
 * Entry: 00634558
 * Naming: address-based
 */


void FUN_00634558(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int *piVar7;
  int in_ECX;
  float *pfVar8;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  ushort *local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  uint local_c;
  ushort *local_8;
  
  iVar4 = *(int *)(in_ECX + 0x24);
  uVar3 = FUN_006317b1();
  if (uVar3 <= DAT_00bfe360) {
    return;
  }
  piVar7 = *(int **)(*(int *)(iVar4 + 0x174) + DAT_00bfe360 * 4);
  local_10 = piVar7;
  if ((*(int *)(iVar4 + 0x194) != 0) && (*(uint *)(iVar4 + 400) != DAT_00bfe360)) {
    FUN_006316ba();
    FUN_006316f4();
  }
  if (*(int *)(*(int *)(in_ECX + 0x24) + 0x194) == 0) {
    *(uint *)(*(int *)(in_ECX + 0x24) + 400) = DAT_00bfe360;
    local_c = (**(code **)(*piVar7 + 0x18))();
    local_8 = (ushort *)(**(code **)(*piVar7 + 0x1c))();
    iVar4 = (**(code **)(*piVar7 + 0x20))();
    local_14 = (int *)(iVar4 * 3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"Dynamic:256");
    (**(code **)(*DAT_00c549c4 + 0x14))(local_54,0,0,local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    uVar5 = (**(code **)(*DAT_00c549c4 + 0x1c))(4,0x411,local_c);
    FUN_006316d7(uVar5);
    uVar5 = (**(code **)(*DAT_00c549c4 + 0x20))(4,0,local_14);
    FUN_00631711(uVar5);
    (**(code **)(*DAT_00c549c4 + 0x18))();
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x24) + 0x194) + 0xc))(&local_18,0,0);
    uVar3 = local_c;
    if (local_c != 0) {
      local_c = 0;
      local_14 = (int *)uVar3;
      do {
        uVar3 = local_c;
        memset((void *)(local_18 + local_c),0,0x20);
        local_c = local_c + 0x20;
        puVar1 = (undefined4 *)(uVar3 + local_18);
        puVar2 = (undefined4 *)((int)local_8 + 0x10);
        *puVar1 = *(undefined4 *)local_8;
        puVar1[1] = *(undefined4 *)((int)local_8 + 4);
        local_14 = (int *)((int)local_14 + -1);
        puVar1[2] = *(undefined4 *)((int)local_8 + 8);
        local_8 = (ushort *)puVar2;
      } while (local_14 != (int *)0x0);
      local_14 = (int *)0x0;
      piVar7 = local_10;
    }
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x24) + 0x198) + 0xc))(&local_1c,0,0);
    local_8 = (ushort *)(**(code **)(*piVar7 + 0x24))();
    local_c = 0;
    iVar4 = (**(code **)(*piVar7 + 0x20))();
    if (iVar4 != 0) {
      do {
        local_6c = 0;
        pfVar8 = (float *)((uint)local_8[2] * 0x20 + local_18);
        local_68 = 0;
        local_94 = *pfVar8;
        local_64 = 0;
        local_90 = pfVar8[1];
        local_8c = pfVar8[2];
        pfVar8 = (float *)((uint)local_8[1] * 0x20 + local_18);
        local_60 = *pfVar8;
        local_5c = pfVar8[1];
        local_58 = pfVar8[2];
        local_b8 = local_60 - local_94;
        local_b4 = local_5c - local_90;
        pfVar8 = (float *)((uint)*local_8 * 0x20 + local_18);
        local_a0 = *pfVar8;
        local_9c = pfVar8[1];
        local_b0 = local_58 - local_8c;
        local_98 = pfVar8[2];
        local_ac = local_a0 - local_60;
        local_a8 = local_9c - local_5c;
        local_a4 = local_98 - local_58;
        thunk_FUN_0042ae15(&local_ac,&local_b8);
        thunk_FUN_0042be2c();
        iVar4 = 2;
        do {
          *local_1c = local_8[iVar4];
          puVar1 = (undefined4 *)((uint)*local_1c * 0x20 + 0xc + local_18);
          *puVar1 = local_6c;
          puVar1[1] = local_68;
          puVar1[2] = local_64;
          local_1c = local_1c + 1;
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
        local_c = local_c + 1;
        local_8 = local_8 + 4;
        uVar3 = (**(code **)(*local_10 + 0x20))();
      } while (local_c < uVar3);
    }
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x24) + 0x198) + 0x10))();
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x24) + 0x194) + 0x10))(1);
  }
  if (*(char *)(in_ECX + 0xac) == '\0') {
    local_10 = *(int **)(in_ECX + 0xa8);
    iVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,local_10);
    if (-1 < iVar4) goto LAB_00634956;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_14 = (int *)FUN_006018db(0,local_38,0x2d,local_54);
    uVar5 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,local_10);
    uVar5 = FUN_004b299a(uVar5);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_88,uVar5);
    piVar7 = local_14;
  }
  else {
    iVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,in_ECX + 0xb0);
    if (-1 < iVar4) goto LAB_00634956;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_10 = (int *)FUN_006018db(0,local_38,0x2d,local_54);
    uVar5 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,in_ECX + 0xb0);
    uVar5 = FUN_004b299a(uVar5);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_88,uVar5);
    piVar7 = local_10;
  }
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(piVar7 + 0x10),pbVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
LAB_00634956:
  (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(*(int *)(in_ECX + 0x24) + 0x194),0);
  (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(*(int *)(in_ECX + 0x24) + 0x198),0);
  if (DAT_00c7400c != '\x01') {
    DAT_00c7400c = '\x01';
    iVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x89,1);
    if (iVar4 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_10 = (int *)FUN_006018db(0,local_38,0x1c7,local_54);
      uVar5 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x89,1);
      uVar5 = FUN_004b299a(uVar5);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_88,uVar5);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x10),pbVar6
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    }
  }
  if (DAT_00c73fd8 != '\0') {
    DAT_00c73fd8 = '\0';
    iVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,0);
    if (iVar4 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar4 = FUN_006018db(0,local_38,0xa5,local_54);
      uVar5 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,0);
      uVar5 = FUN_004b299a(uVar5);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_88,uVar5);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    }
  }
  if (DAT_00c73ff0 != '\x01') {
    DAT_00c73ff0 = '\x01';
    iVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,1);
    if (iVar4 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar4 = FUN_006018db(0,local_38,0x125,local_54);
      uVar5 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,1);
      uVar5 = FUN_004b299a(uVar5);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_88,uVar5);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    }
  }
  FUN_00695f97();
  (**(code **)(*DAT_00c549c4 + 0x88))(4,0,0);
  return;
}


