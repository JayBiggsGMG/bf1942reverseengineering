/*
 * Program: BF1942_r.exe
 * Function: FUN_0051572c
 * Entry: 0051572c
 * Naming: address-based
 */


void FUN_0051572c(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int *in_ECX;
  uint uVar9;
  undefined4 *puVar10;
  bool bVar11;
  char *pcVar12;
  undefined4 uVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [12];
  undefined **local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;
  undefined4 *local_8;
  
  if ((in_ECX[-0x4d] == 1) && (iVar2 = (**(code **)(in_ECX[-0x51] + 0x74))(), iVar2 == 1)) {
    local_c = (**(code **)(*DAT_00c285dc + 0x2c))();
    puVar1 = *(undefined4 **)(local_c + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x0;
    }
    else {
      puVar10 = (undefined4 *)*puVar1;
    }
    bVar11 = puVar10 == puVar1;
    while (local_8 = puVar10, !bVar11) {
      piVar3 = (int *)thunk_FUN_004204e0();
      if ((char)piVar3[0x5c] != '\0') {
        iVar2 = piVar3[0x26];
        iVar6 = (**(code **)(*piVar3 + 0x38))();
        if (iVar6 != iVar2) {
          (**(code **)(in_ECX[-0x51] + 0x70))(piVar3,0);
        }
        (**(code **)(*piVar3 + 0x38))();
        piVar4 = (int *)FUN_0050cb1a();
        local_10 = (int *)(**(code **)(*piVar4 + 0x14))(7);
        iVar2 = *DAT_00c06104;
        uVar7 = (**(code **)(*piVar3 + 0x38))(1);
        (**(code **)(iVar2 + 0x44))(local_10,piVar3,uVar7);
        puVar10 = local_8;
      }
      puVar10 = (undefined4 *)*puVar10;
      bVar11 = puVar10 == *(undefined4 **)(local_c + 4);
    }
  }
  iVar2 = (**(code **)(*DAT_00c285d4 + 0xc4))();
  local_8 = (undefined4 *)**(int **)(iVar2 + 4);
  if (local_8 != *(int **)(iVar2 + 4)) {
    do {
      iVar6 = *(int *)((int)local_8 + 0x10);
      iVar5 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0x28))(0x94b5);
      if (iVar5 != 0) {
        (**(code **)(in_ECX[-0x51] + 0x54))(iVar6);
      }
      thunk_FUN_0042936f();
    } while (local_8 != (undefined4 *)*(int *)(iVar2 + 4));
  }
  local_10 = in_ECX + -0x51;
  FUN_00515572();
  iVar6 = (**(code **)(*DAT_00c285d4 + 0x7c))();
  for (iVar2 = *(int *)(iVar6 + 4); iVar2 != *(int *)(iVar6 + 8); iVar2 = iVar2 + 4) {
    FUN_005bce5f();
  }
  iVar2 = (**(code **)(*DAT_00c285d4 + 0xb0))();
  local_8 = (undefined4 *)**(int **)(iVar2 + 4);
  if (local_8 != *(int **)(iVar2 + 4)) {
    do {
      FUN_005bc165();
      thunk_FUN_0042936f();
    } while (local_8 != (undefined4 *)*(int *)(iVar2 + 4));
  }
  iVar2 = (**(code **)(*DAT_00c285d4 + 0xc4))();
  local_8 = (undefined4 *)**(int **)(iVar2 + 4);
  if (local_8 != *(int **)(iVar2 + 4)) {
    do {
      iVar6 = thunk_FUN_0042029c();
      if ((iVar6 != 0) && (*(int **)(iVar6 + 0x4c) != (int *)0x0)) {
        iVar5 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))();
        if (iVar5 == 0x94a1) {
          FUN_005be70f();
        }
        else {
          iVar5 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))();
          if (iVar5 == 0x9495) {
            (**(code **)(*local_10 + 0x54))(iVar6);
          }
        }
      }
      thunk_FUN_0042936f();
    } while (local_8 != (undefined4 *)*(int *)(iVar2 + 4));
  }
  (**(code **)(*DAT_00c24f28 + 100))();
  if ((in_ECX[-0x4d] == 5) && (DAT_00c3af1c != 0)) {
    FUN_00568456();
  }
  iVar2 = (**(code **)(*DAT_00c285dc + 0x2c))();
  puVar1 = *(undefined4 **)(iVar2 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    puVar10 = (undefined4 *)*puVar1;
  }
  if (puVar10 != puVar1) {
    do {
      thunk_FUN_004204e0();
      thunk_FUN_00423717();
      puVar10 = (undefined4 *)*puVar10;
    } while (puVar10 != *(undefined4 **)(iVar2 + 4));
  }
  if (in_ECX[-0x4d] == 5) {
    local_8 = (undefined4 *)in_ECX[0x53];
  }
  else {
    local_8 = (undefined4 *)in_ECX[0x52];
  }
  uVar7 = FUN_00921ea8();
  uVar13 = 1;
  (**(code **)(*DAT_00c24f28 + 0x10))(1,uVar7);
  FUN_004feac2(uVar13);
  uVar7 = FUN_00921ea8();
  uVar13 = 2;
  (**(code **)(*DAT_00c24f28 + 0x10))(2,uVar7);
  FUN_004feac2(uVar13);
  if (*(int *)(DAT_00c1c248 + 0xa1c) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"restartMap");
    thunk_FUN_00425b6f(local_2c,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"tickets_team1");
    iVar2 = (**(code **)(*DAT_00c24f28 + 0x10))(1);
    thunk_FUN_00424f53(local_2c,*(undefined4 *)(iVar2 + 0x48));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"tickets_team2");
    iVar2 = (**(code **)(*DAT_00c24f28 + 0x10))(1);
    thunk_FUN_00424f53(local_2c,*(undefined4 *)(iVar2 + 0x48));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    thunk_FUN_00424cfc();
  }
  (**(code **)(*in_ECX + 0x164))();
  if (DAT_00d23874 != (int *)0x0) {
    (**(code **)(*DAT_00d23874 + 0x48))();
  }
  FUN_00780698(0);
  (**(code **)(*DAT_00c285d4 + 0x60))();
  local_c = (**(code **)(*DAT_00c54380 + 8))();
  local_8 = *(undefined4 **)in_ECX[3];
  if (local_8 != (int *)in_ECX[3]) {
    do {
      puVar1 = local_8;
      FUN_004f549c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"BFMultiPlayer\\ServerGameLogic.cpp");
      iVar2 = FUN_006018db(5,local_2c,0x12dc,local_48);
      uVar9 = (uint)*(byte *)((int)puVar1 + 0xc);
      pcVar12 = " Ghosting is disabled";
      pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "conn:");
      pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,uVar9);
      std::operator<<(pbVar8,pcVar12);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      *(undefined1 *)(*(int *)((int)puVar1 + 0x10) + 10) = 0;
      FUN_004daf0a();
    } while (local_8 != (undefined4 *)in_ECX[3]);
  }
  local_18 = 0;
  local_14 = local_c;
  local_20[0] = &PTR_LAB_00b392b8;
  (**(code **)(*local_10 + 0x158))(local_20,1);
  return;
}


