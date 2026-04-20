/*
 * Program: BF1942_r.exe
 * Function: FUN_00871e47
 * Entry: 00871e47
 * Naming: address-based
 */


int * FUN_00871e47(int *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int in_ECX;
  int iVar10;
  undefined4 uVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  undefined4 *local_10;
  int *local_c;
  int local_8;
  
  local_24 = in_ECX;
  local_8 = (**(code **)(*param_1 + 0x140))();
  uVar2 = (**(code **)(*param_1 + 0xcc))();
  iVar3 = FUN_007f13a4(uVar2);
  if (iVar3 == -0x24) {
    piVar4 = (int *)0x0;
    local_28 = 0;
  }
  else {
    piVar4 = *(int **)(iVar3 + 0x34);
    local_28 = *(undefined4 *)(iVar3 + 0x38);
  }
  local_c = (int *)(**(code **)(*piVar4 + 0x18))(*param_2);
  iVar3 = (**(code **)(*param_1 + 0xdc))();
  local_20 = *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar3 * 4);
  if (local_8 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"context")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"AIBotBehaviourPattern\\BBPFire3d.cpp");
    FUN_006018db(3,local_54,0x34c,local_70);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  }
  iVar3 = FUN_007fec36(0x30);
  if (iVar3 != 0) {
    FUN_008b3631(*(undefined4 *)(in_ECX + 8));
  }
  local_1c = (int *)FUN_0084b8c4();
  piVar4 = local_c;
  if (*(int *)(local_c[3] + 0x40) == 0x37) {
    iVar3 = FUN_007fec36(0x20);
    if (iVar3 != 0) {
      FUN_008b784c(0,1,1,*(undefined4 *)(in_ECX + 8));
    }
    uVar2 = FUN_0084f427();
    (**(code **)(*local_1c + 0x18))(uVar2);
  }
  else {
    iVar3 = FUN_007fec36(0x40);
    if (iVar3 != 0) {
      FUN_008b7e18(*(undefined4 *)(in_ECX + 8));
    }
    piVar4 = (int *)FUN_0084f3b1();
    local_18 = piVar4;
    iVar3 = FUN_007fec36(0x20);
    if (iVar3 != 0) {
      FUN_008b784c(0,1,1,*(undefined4 *)(in_ECX + 8));
    }
    local_14 = FUN_0084f427();
    local_2c = FUN_007fec36(0x28);
    if (local_2c != 0) {
      local_10 = (undefined4 *)FUN_007fec36(8);
      if (local_10 == (undefined4 *)0x0) {
        local_10 = (undefined4 *)0x0;
      }
      else {
        local_10[1] = 0;
        *local_10 = &PTR_LAB_00ba880c;
      }
      puVar5 = (undefined4 *)FUN_007fec36(8);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        *puVar5 = &PTR_LAB_00ba8800;
      }
      uVar2 = *(undefined4 *)(local_24 + 8);
      uVar8 = *(undefined4 *)(local_c[3] + 0x40);
      iVar3 = 1 << ((byte)uVar8 & 0x1f);
      iVar10 = iVar3 >> 0x1f;
      uVar6 = FUN_00835dc4(iVar3,iVar10,uVar2);
      uVar7 = FUN_00835d4e(uVar6);
      FUN_008ad1e4(uVar8,uVar7,uVar6,iVar3,iVar10,uVar2);
      piVar4 = local_18;
      in_ECX = local_24;
    }
    local_18 = (int *)FUN_00835e3a();
    (**(code **)(*piVar4 + 0x18))(local_14);
    (**(code **)(*piVar4 + 0x18))(local_18);
    (**(code **)(*local_1c + 0x18))(piVar4);
    piVar4 = local_c;
  }
  cVar1 = (**(code **)(*piVar4 + 0x60))();
  if (cVar1 == '\0') {
    iVar3 = FUN_007fec36(0x14);
    if (iVar3 != 0) {
      uVar6 = 0;
      local_14 = 0;
      uVar2 = FUN_008598be(&local_14,0);
      uVar8 = FUN_00859869(&local_c,0);
      FUN_008baabe(uVar8,uVar2,uVar6);
    }
    local_18 = (int *)FUN_00859319();
    local_14 = FUN_007fec36(0x28);
    if (local_14 != 0) {
      local_10 = (undefined4 *)FUN_007fec36(8);
      if (local_10 == (undefined4 *)0x0) {
        local_10 = (undefined4 *)0x0;
      }
      else {
        local_10[1] = 0;
        *local_10 = &PTR_LAB_00ba880c;
      }
      puVar5 = (undefined4 *)FUN_007fec36(8);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        *puVar5 = &PTR_LAB_00ba8800;
      }
      uVar2 = *(undefined4 *)(in_ECX + 8);
      uVar11 = 0;
      uVar7 = 0x1000000;
      uVar8 = FUN_00835dc4(0x1000000,0,uVar2);
      uVar6 = FUN_00835d4e(uVar8);
      FUN_008ad1e4(0x18,uVar6,uVar8,uVar7,uVar11,uVar2);
    }
    uVar2 = FUN_00835e3a();
    iVar3 = FUN_007fec36(0x30);
    if (iVar3 != 0) {
      FUN_008ba51f(local_18,uVar2,0,*(undefined4 *)(in_ECX + 8),0);
    }
    uVar2 = FUN_00859405();
    (**(code **)(*local_1c + 0x18))(uVar2);
    piVar4 = local_c;
  }
  iVar3 = FUN_007fec36(0x40);
  if (iVar3 != 0) {
    FUN_008b7e18(*(undefined4 *)(in_ECX + 8));
  }
  local_18 = (int *)FUN_0084f3b1();
  local_14 = FUN_007fec36(0x1c8);
  if (local_14 != 0) {
    local_10 = (undefined4 *)0x42480000;
    if (param_2[1] != 1) {
      local_10 = (undefined4 *)0x42960000;
    }
    puVar5 = (undefined4 *)FUN_007fec36(8);
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = 0;
      *puVar5 = &PTR_LAB_00ba880c;
    }
    uVar2 = *(undefined4 *)(in_ECX + 8);
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    uVar6 = 0x43160000;
    puVar5 = local_10;
    iVar3 = FUN_0085cc59(uVar2,local_10,0x43160000);
    iVar10 = iVar3 >> 0x1f;
    uVar8 = FUN_00835dc4(iVar3,iVar10);
    FUN_008bfc3f(param_1,local_20,&local_38,uVar8,iVar3,iVar10,uVar2,puVar5,uVar6);
    piVar4 = local_c;
  }
  local_8 = FUN_00871cc3();
  iVar3 = FUN_007fec36(0x14);
  if (iVar3 != 0) {
    FUN_008b9b1b();
  }
  piVar9 = (int *)FUN_00854bb8();
  iVar3 = param_2[1];
  if (iVar3 == 0) {
LAB_0087235b:
    iVar3 = FUN_007fec36(0x18);
    if (iVar3 != 0) {
      FUN_008b9e77(local_20,*(undefined4 *)(piVar4[3] + 0x1c),0,0);
    }
    uVar2 = FUN_00854e06();
    iVar3 = FUN_007fec36(0x1c);
    if (iVar3 != 0) {
      FUN_008bf01a(local_20,local_8,param_2[3],
                   CONCAT31((int3)((uint)piVar4[3] >> 8),*(char *)piVar4[3] == '\0'));
    }
    puVar5 = (undefined4 *)FUN_00871d39();
    param_2 = (undefined4 *)uVar2;
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        iVar3 = FUN_007fec36(0x1c);
        if (iVar3 != 0) {
          FUN_008bf22d(local_8,param_2[3],1);
        }
        param_2 = (undefined4 *)FUN_00871daf();
        goto LAB_008723d4;
      }
      if (iVar3 != 3) goto LAB_008723d4;
      goto LAB_0087235b;
    }
    iVar3 = FUN_007fec36(0x18);
    if (iVar3 != 0) {
      FUN_008b9e77(local_20,*(undefined4 *)(piVar4[3] + 0x1c),0,0);
    }
    uVar2 = FUN_00854e06();
    iVar3 = FUN_007fec36(0x1c);
    if (iVar3 != 0) {
      FUN_008bf22d(local_8,param_2[3],0);
    }
    puVar5 = (undefined4 *)FUN_00871daf();
    param_2 = (undefined4 *)uVar2;
  }
  (**(code **)(*piVar9 + 0xc))(param_2);
  param_2 = puVar5;
LAB_008723d4:
  (**(code **)(*piVar9 + 0xc))(param_2);
  if (*(char *)piVar4[3] == '\0') {
    iVar3 = FUN_007fec36(0x28);
    if (iVar3 != 0) {
      puVar5 = (undefined4 *)FUN_007fec36(8);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        *puVar5 = &PTR_LAB_00ba880c;
      }
      uVar2 = *(undefined4 *)(local_24 + 8);
      uVar8 = *(undefined4 *)(local_c[3] + 0x44);
      iVar3 = 1 << ((byte)uVar8 & 0x1f);
      iVar10 = iVar3 >> 0x1f;
      uVar6 = FUN_00835dc4(iVar3,iVar10,uVar2);
      FUN_008ad1e4(uVar8,piVar9,uVar6,iVar3,iVar10,uVar2);
    }
    uVar2 = FUN_00835e3a();
  }
  else {
    iVar3 = FUN_007fec36(0x30);
    if (iVar3 != 0) {
      puVar5 = (undefined4 *)FUN_007fec36(8);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        *puVar5 = &PTR_LAB_00ba880c;
      }
      uVar2 = *(undefined4 *)(local_24 + 8);
      uVar8 = *(undefined4 *)(local_c[3] + 0x44);
      iVar3 = 1 << ((byte)uVar8 & 0x1f);
      iVar10 = iVar3 >> 0x1f;
      uVar6 = FUN_00835dc4(iVar3,iVar10,uVar2);
      FUN_008b7743(uVar8,piVar9,0,uVar6,iVar3,iVar10,uVar2);
    }
    uVar2 = FUN_0084f49d();
  }
  piVar9 = local_18;
  (**(code **)(*local_18 + 0x18))(local_8);
  (**(code **)(*piVar9 + 0x18))(uVar2);
  piVar4 = local_1c;
  (**(code **)(*local_1c + 0x18))(piVar9);
  return piVar4;
}


