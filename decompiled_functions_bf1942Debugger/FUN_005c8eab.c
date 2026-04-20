/*
 * Program: BF1942_r.exe
 * Function: FUN_005c8eab
 * Entry: 005c8eab
 * Naming: address-based
 */


void FUN_005c8eab(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  undefined4 *in_ECX;
  char *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined1 local_18 [4];
  int *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  iVar1 = param_1;
  FUN_005de139(param_1);
  in_ECX[0x47] = &PTR_LAB_00b5a424;
  in_ECX[0x47] = &PTR_LAB_00b5a6a4;
  *in_ECX = &PTR_LAB_00b5a5c8;
  in_ECX[0x1b] = &PTR_LAB_00b5a5b4;
  in_ECX[0x48] = 1;
  in_ECX[0x49] = 0;
  in_ECX[0x4b] = 0;
  FUN_005c763e(0);
  thunk_FUN_0042aa27();
  thunk_FUN_0042af41();
  if (*(int *)(param_1 + 0x24c) != 0) {
    iVar2 = (**(code **)(*DAT_00c74740 + 0x10))(0x48);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_006adc27();
    }
    in_ECX[0x4b] = uVar3;
    FUN_00571dc3(*(undefined4 *)(param_1 + 0x24c));
    FUN_0050050a(0x2000,0);
  }
  piVar4 = (int *)thunk_FUN_00420276();
  local_c = 0;
  do {
    local_8 = piVar4;
    if (piVar4 == (int *)0x0) {
      iVar2 = FUN_005c6a95();
      iVar6 = FUN_005c6a95();
      if (iVar6 != iVar2) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_50,"WorldObjTemplBF\\AnimatedBundle.cpp");
        iVar2 = FUN_006018db(4,local_50,0x79,local_34);
        uVar7 = FUN_005c6a95();
        pcVar10 = " != ";
        uVar8 = FUN_005c6a95();
        pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),
                                 "animatedBundle() bindToSkeleton, all parts not found. sz=");
        pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,uVar8);
        pbVar9 = std::operator<<(pbVar9,pcVar10);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,uVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      }
      if ((int *)in_ECX[0x44] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x44] + 0x10))();
      }
      iVar2 = FUN_005c6aab();
      if (iVar2 != 0) {
        FUN_0050050a(0x2000,0);
      }
      uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (iVar1 + 0x214));
      if (uVar7 != 0) {
        FUN_005c6893((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(iVar1 + 0x214));
      }
      return;
    }
    param_1 = 0;
    for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0x15]) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0x24))(0x492fe0fe,0x1f246123);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0xc))(in_ECX[0x4b]);
      }
      if ((local_c == 1) && (iVar2 = FUN_005c6a95(), iVar2 != 0)) {
        for (piVar5 = *(int **)(iVar1 + 0x254); piVar5 != *(int **)(iVar1 + 600);
            piVar5 = piVar5 + 3) {
          if (*piVar5 == param_1) {
            local_10 = piVar5[2];
            local_14 = piVar4;
            FUN_005c8d84(local_18);
            break;
          }
        }
      }
      param_1 = param_1 + 1;
    }
    piVar4 = (int *)(**(code **)(*local_8 + 0x78))();
    local_c = local_c + 1;
  } while( true );
}


