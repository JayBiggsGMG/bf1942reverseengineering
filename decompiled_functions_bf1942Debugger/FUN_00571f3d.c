/*
 * Program: BF1942_r.exe
 * Function: FUN_00571f3d
 * Entry: 00571f3d
 * Naming: address-based
 */


void FUN_00571f3d(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  undefined4 *in_ECX;
  undefined4 *puVar9;
  char *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [12];
  undefined1 local_28 [4];
  int *local_24;
  int local_20;
  int local_1c;
  undefined1 local_18 [4];
  int *local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_005de139(param_1);
  in_ECX[0x47] = &PTR_LAB_00b49d24;
  in_ECX[0x48] = &PTR_LAB_00b49d50;
  in_ECX[0x48] = &PTR_LAB_00b4ab48;
  *in_ECX = &PTR_LAB_00b4aa20;
  in_ECX[0x1b] = &PTR_LAB_00b4aa10;
  in_ECX[0x47] = &PTR_LAB_00b4a9e8;
  in_ECX[0x49] = 1;
  thunk_FUN_0042a31f(0);
  FUN_00570b31();
  in_ECX[0x54] = 0x3f800000;
  in_ECX[0x51] = 0xffffffff;
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0;
  _vector_constructor_iterator_(in_ECX + 0x57,0xc,0x10,thunk_FUN_00431d84);
  thunk_FUN_0047b131(0);
  in_ECX[0x8b] = 0xbf800000;
  in_ECX[0x8c] = 0xbf800000;
  in_ECX[0x8d] = 0xbf800000;
  in_ECX[0x92] = 0;
  in_ECX[0x93] = 0;
  in_ECX[0x94] = 0;
  in_ECX[0x95] = 0;
  in_ECX[0x96] = 0;
  in_ECX[0x97] = 0;
  in_ECX[0x9a] = 0xffffffff;
  in_ECX[0x99] = 0;
  *(undefined1 *)(in_ECX + 0x9b) = 0;
  *(undefined1 *)((int)in_ECX + 0x26d) = 0;
  in_ECX[0x9c] = 0;
  in_ECX[0x9d] = 0;
  in_ECX[0x9e] = 0;
  in_ECX[0x9f] = 0;
  in_ECX[0xa0] = 0;
  in_ECX[0xa1] = 0;
  in_ECX[0xa5] = 0;
  in_ECX[0xa2] = 0x3f800000;
  in_ECX[0xa6] = 0;
  in_ECX[0xa7] = 0;
  in_ECX[0xa3] = 0x3f800000;
  FUN_0056b48f(0);
  in_ECX[0xac] = 0;
  in_ECX[0xad] = 0;
  in_ECX[0xae] = 0;
  in_ECX[0xaf] = 0;
  _vector_constructor_iterator_(in_ECX + 0xb0,0x44,2,FUN_006ae4fe);
  FUN_006ae4fe();
  FUN_006ae4fe();
  in_ECX[0xf4] = 0xffffffff;
  in_ECX[0xf5] = *(undefined4 *)(param_1 + 0x388);
  thunk_FUN_0047b131(0);
  in_ECX[0xfb] = 0;
  in_ECX[0xfa] = 0xffffffff;
  in_ECX[0xfc] = 0;
  in_ECX[0xfe] = 0;
  in_ECX[0xff] = 0xc5933800;
  in_ECX[0x100] = 0;
  in_ECX[0x101] = 0x3f800000;
  in_ECX[0x102] = 0;
  *(undefined1 *)(in_ECX + 0x103) = 0;
  in_ECX[0x104] = 0;
  *(undefined1 *)(in_ECX + 0x105) = 0;
  *(undefined2 *)((int)in_ECX + 0x416) = 0;
  in_ECX[0x106] = 0;
  in_ECX[0x107] = 0;
  FUN_00570b59();
  FUN_00571d27();
  thunk_FUN_00423873();
  thunk_FUN_00498cb8();
  in_ECX[0x114] = 0xffffffff;
  thunk_FUN_00477a7f();
  thunk_FUN_0042aa27();
  in_ECX[0x165] = 0;
  thunk_FUN_00498cb8();
  in_ECX[0x16d] = 0;
  in_ECX[0x16c] = 0;
  in_ECX[0x172] = 0;
  in_ECX[0x16f] = 0xbf800000;
  in_ECX[0x173] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x174) = 0;
  in_ECX[0x170] = 0;
  *(undefined1 *)((int)in_ECX + 0x5d1) = 0;
  in_ECX[0x176] = 0;
  in_ECX[0x171] = 0;
  *(undefined8 *)(in_ECX + 0x178) = 0;
  in_ECX[0x17b] = 0;
  *(undefined1 *)((int)in_ECX + 0x5e9) = 0;
  *(undefined1 *)(in_ECX + 0x17a) = 0;
  in_ECX[0x17c] = 0xbf800000;
  puVar9 = in_ECX + 0x59;
  in_ECX[0x17d] = 0xbf800000;
  local_8 = 0x10;
  do {
    puVar3 = (undefined4 *)thunk_FUN_0047ec56();
    uVar5 = puVar3[2];
    uVar1 = *puVar3;
    puVar9[-1] = puVar3[1];
    puVar9[-2] = uVar1;
    *puVar9 = uVar5;
    puVar9 = puVar9 + 3;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  in_ECX[0x168] = 0;
  *(undefined1 *)(in_ECX + 0xa4) = 0;
  *(undefined1 *)((int)in_ECX + 0x291) = 1;
  FUN_00515c90(*(undefined4 *)(param_1 + 0x38c),0xffffffff);
  FUN_0050050a(0x1000,0);
  FUN_0050050a(0x4000,0);
  FUN_0050050a(0x2000,0);
  FUN_0050050a(8,0);
  FUN_0050050a(0x20,0);
  thunk_FUN_0042af41();
  in_ECX[0x175] = 0;
  if (*(int *)(param_1 + 0x334) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"WorldObjTemplBF\\BFSoldier.cpp");
    iVar4 = FUN_006018db(4,local_50,0x13a,local_34);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "no skeleton set\n");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    pbVar8 = local_34;
  }
  else {
    iVar4 = (**(code **)(*DAT_00c74740 + 0x10))(0x48);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_006adc27();
    }
    in_ECX[0xa6] = uVar5;
    iVar4 = (**(code **)(*DAT_00c74740 + 0x10))(0x48);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_006adc27();
    }
    in_ECX[0xa7] = uVar5;
    FUN_00571dc3(*(undefined4 *)(param_1 + 0x334));
    FUN_00571dc3(*(undefined4 *)(param_1 + 0x334));
    if (*(int *)(in_ECX[0xa6] + 4) != 0) goto LAB_00572413;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"WorldObjTemplBF\\BFSoldier.cpp");
    iVar4 = FUN_006018db(4,local_34,0x135,local_50);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "error nBones 0\n");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    pbVar8 = local_50;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar8);
LAB_00572413:
  piVar6 = (int *)thunk_FUN_00420276();
  local_8 = 0;
  do {
    local_14 = piVar6;
    if (piVar6 == (int *)0x0) {
      FUN_0057101a(in_ECX + 0x108);
      local_8 = FUN_00568677(0xc4c5);
      local_c = 0;
      FUN_00570b98(local_18,&local_c);
      FUN_005690ba();
      FUN_0056b7fb();
      in_ECX[0x52] = 0xffffffff;
      in_ECX[0x53] = 0xffffffff;
      uVar5 = FUN_005e05bc();
      in_ECX[0x152] = uVar5;
      if ((int *)in_ECX[0x44] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x44] + 0x14))();
      }
      return;
    }
    local_10 = 0;
    for (; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[0x15]) {
      piVar7 = (int *)(**(code **)(*piVar6 + 0x24))(0x492fe0fe,0x281f41ff);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)(**(code **)(*piVar6 + 0x24))(0x492fe0fe,0x1f246123);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0xc))(in_ECX[0xa6]);
        }
      }
      else {
        in_ECX[0x55] = piVar7;
        (**(code **)(*piVar7 + 0x30))(in_ECX[0xa7]);
      }
      if (local_8 == 1) {
        pcVar10 = "Parachute";
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*(int *)piVar6[0x13] + 0x14))();
        bVar2 = std::operator==(pbVar8,pcVar10);
        if (bVar2) {
          in_ECX[0xa5] = piVar6;
          (**(code **)(*piVar6 + 0x28))(1,0);
        }
        for (piVar7 = *(int **)(param_1 + 0x37c); piVar7 != *(int **)(param_1 + 0x380);
            piVar7 = piVar7 + 4) {
          if (*piVar7 == local_10) {
            local_20 = piVar7[2];
            local_1c = piVar7[3];
            local_24 = piVar6;
            FUN_00571ce1(local_28);
            break;
          }
        }
      }
      local_10 = local_10 + 1;
    }
    piVar6 = (int *)(**(code **)(*local_14 + 0x78))();
    local_8 = local_8 + 1;
  } while( true );
}


