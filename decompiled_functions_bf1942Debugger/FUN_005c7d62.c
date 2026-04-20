/*
 * Program: BF1942_r.exe
 * Function: FUN_005c7d62
 * Entry: 005c7d62
 * Naming: address-based
 */


void FUN_005c7d62(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  uint uVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int *in_ECX;
  int iVar9;
  undefined4 *puVar10;
  float10 fVar11;
  char *pcVar12;
  undefined1 local_d8 [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  undefined4 local_60 [16];
  int local_20;
  int local_1c;
  int *local_18;
  undefined4 local_14;
  float local_10;
  int local_c;
  float local_8;
  
  local_14 = 0;
  iVar9 = in_ECX[0x13];
  local_10 = 0.0;
  local_c = iVar9;
  cVar1 = FUN_005c6eb0(&local_14);
  if ((cVar1 == '\0') && (in_ECX[0x14] != 0)) {
    piVar4 = *(int **)(in_ECX[0x14] + 0x60);
    local_8 = 0.0;
    if (piVar4 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar4 + 0x10))();
      iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
      if (iVar2 == 0x9476) {
        puVar3 = (undefined4 *)(**(code **)(*in_ECX + 0x68))();
        fVar11 = (float10)FUN_005fd450(*puVar3);
        local_10 = (float)fVar11;
        fVar11 = (float10)FUN_005fd509();
        local_8 = (float)(fVar11 * (float10)local_10);
      }
    }
    in_ECX[0x5c] = (int)(local_8 * *(float *)(iVar9 + 0x244) + (float)in_ECX[0x5c]);
    in_ECX[0x5d] = (int)(local_8 * *(float *)(iVar9 + 0x248) + (float)in_ECX[0x5d]);
    piVar4 = (int *)(**(code **)(*in_ECX + 0x24))(0x492fe0fe,0x1f246123);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x10))(in_ECX + 0x50);
    }
  }
  if (in_ECX[0x4b] != 0) {
    if (in_ECX[0x49] != 0) {
      FUN_006afbb6(in_ECX[0x4b],0,0xffffffff);
    }
    iVar2 = *(int *)(in_ECX[0x4b] + 4);
    if (iVar2 != 0) {
      iVar5 = FUN_005c6acf();
      if (iVar2 == iVar5) {
        piVar4 = (int *)thunk_FUN_00420276();
        local_18 = (int *)(**(code **)(*piVar4 + 0x78))();
        local_10 = 0.0;
        local_8 = 0.0;
        if (local_18 != (int *)0x0) {
          local_1c = 0;
          local_20 = 0;
          do {
            if (local_10 == *(float *)(local_20 + *(int *)(iVar9 + 0x234))) {
              puVar3 = (undefined4 *)(**(code **)(*local_18 + 0x70))();
              puVar10 = local_60;
              for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
                *puVar10 = *puVar3;
                puVar3 = puVar3 + 1;
                puVar10 = puVar10 + 1;
              }
              thunk_FUN_004299dc();
              iVar2 = local_1c;
              local_8 = (float)((int)local_8 + 1);
              local_20 = local_20 + 0x20;
              local_1c = local_1c + 0xe8;
              puVar3 = local_60;
              puVar10 = (undefined4 *)(*(int *)in_ECX[0x4b] + 8 + iVar2);
              for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
                *puVar10 = *puVar3;
                puVar3 = puVar3 + 1;
                puVar10 = puVar10 + 1;
              }
              fVar6 = (float)FUN_005c6acf();
              iVar9 = local_c;
              if ((uint)fVar6 <= (uint)local_8) break;
            }
            local_18 = (int *)local_18[0x15];
            local_10 = (float)((int)local_10 + 1);
          } while (local_18 != (int *)0x0);
        }
        fVar6 = (float)FUN_005c6acf();
        if (local_8 != fVar6) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_7c,"WorldObjTemplBF\\AnimatedBundle.cpp");
          iVar2 = FUN_006018db(4,local_7c,0x19f,local_98);
          uVar7 = FUN_005c6acf();
          pcVar12 = "!=";
          fVar6 = local_8;
          pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar2 + 0x40),"updateAnimations:");
          pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar8,(int)fVar6);
          pbVar8 = std::operator<<(pbVar8,pcVar12);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,uVar7);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
        }
      }
    }
    if (*(char *)(iVar9 + 0x27c) == '\0') {
      FUN_006ad7da(0,0xffffffff);
    }
    else {
      iVar9 = *(int *)in_ECX[0x4b];
      local_c = iVar9 + 0xf0;
      thunk_FUN_0042aa27();
      thunk_FUN_0042ab8a(local_c,iVar9 + 8);
      thunk_FUN_0042aa27();
      thunk_FUN_0042ab8a(&DAT_00c4c7b8,local_60);
      (**(code **)(*in_ECX + 0x74))(local_d8);
      (**(code **)(*in_ECX + 0x58))();
    }
    for (iVar9 = in_ECX[0x4d]; iVar9 != in_ECX[0x4e]; iVar9 = iVar9 + 0xc) {
      uVar7 = *(uint *)(*(int *)(iVar9 + 4) + 4);
      if (((uVar7 & 2) != 0) && ((uVar7 & 1) == 0)) {
        local_c = *(int *)(iVar9 + 8) * 0xe8 + 8 + *(int *)in_ECX[0x4b];
        thunk_FUN_0042aa27();
        thunk_FUN_0042ab8a(local_c,&DAT_00c4c7b8);
        thunk_FUN_0042aa27();
        thunk_FUN_0042ab8a(&DAT_00c4c7b8,local_d8);
        (**(code **)(**(int **)(iVar9 + 4) + 0x74))(local_60);
        (**(code **)(**(int **)(iVar9 + 4) + 0x58))();
      }
    }
  }
  return;
}


