/*
 * Program: BF1942_r.exe
 * Function: FUN_008cfe8d
 * Entry: 008cfe8d
 * Naming: address-based
 */


void FUN_008cfe8d(void)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  float *pfVar8;
  float10 fVar9;
  undefined1 local_7c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [12];
  undefined1 local_4c [4];
  float local_48;
  undefined1 local_3c;
  int *local_38;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined1 local_19;
  float local_18;
  uint local_14;
  uint local_10;
  float local_c;
  int *local_8;
  
  uVar3 = FUN_00574c54();
  if (uVar3 < 3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_74,"vertices.size() > 2");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"AIPathFinding\\LocalMap.cpp");
    FUN_006018db(3,local_58,0xe4,local_74);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  }
  local_10 = 0;
  local_8 = (int *)0x1;
  uVar4 = FUN_00574c54();
  uVar3 = 0;
  if (1 < uVar4) {
    iVar5 = *(int *)(in_ECX + 4);
    local_14 = 0;
    local_c = (float)(-8 - iVar5);
    pfVar8 = (float *)(iVar5 + 0x14);
    do {
      pfVar6 = (float *)(local_14 + iVar5);
      if ((*pfVar8 < pfVar6[2]) || ((*pfVar8 == pfVar6[2] && (*pfVar6 < pfVar8[-2])))) {
        local_10 = (uint)local_8;
        local_14 = (int)local_c + (int)pfVar8;
      }
      local_8 = (int *)((int)local_8 + 1);
      pfVar8 = pfVar8 + 3;
      uVar4 = FUN_00574c54();
      uVar3 = local_10;
    } while (local_8 < uVar4);
  }
  pfVar8 = (float *)(*(int *)(in_ECX + 4) + uVar3 * 0xc);
  local_3c = local_19;
  FUN_008ce5b9();
  uVar3 = 0;
  iVar5 = FUN_00574c54();
  if (iVar5 != 0) {
    local_8 = (int *)0x0;
    do {
      if (uVar3 != local_10) {
        pfVar6 = (float *)(*(int *)(in_ECX + 4) + (int)local_8);
        local_48 = *pfVar6 - *pfVar8;
        fVar1 = pfVar6[2] - pfVar8[2];
        local_c = local_48 * local_48 + fVar1 * fVar1;
        if (0.001 <= local_c) {
          fVar9 = (float10)thunk_FUN_004273e3(local_c);
          local_18 = (float)((float10)local_48 / fVar9);
          local_14 = uVar3;
          piVar7 = (int *)FUN_008ce990(local_7c,&local_18);
          if (((char)piVar7[1] == '\0') &&
             (pfVar6 = (float *)(*(int *)(in_ECX + 4) + *(int *)(*piVar7 + 0x10) * 0xc),
             fVar1 = *pfVar6 - *pfVar8, fVar2 = pfVar6[2] - pfVar8[2],
             fVar1 * fVar1 + fVar2 * fVar2 < local_c)) {
            *(uint *)(*piVar7 + 0x10) = uVar3;
          }
        }
      }
      local_8 = (int *)((int)local_8 + 0xc);
      uVar3 = uVar3 + 1;
      uVar4 = FUN_00574c54();
    } while (uVar3 < uVar4);
  }
  piVar7 = (int *)*local_38;
  local_8 = piVar7;
  if (piVar7 == local_38) {
    FUN_0052b087();
  }
  else {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_0071d712(&local_10);
    FUN_0071d712(piVar7 + 4);
    FUN_008cc87e();
    if (local_8 != local_38) {
      do {
        if (local_20 < 2) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_74,"AIPathFinding\\LocalMap.cpp");
          uVar3 = local_20;
          iVar5 = FUN_006018db(0,local_74,0x13e,local_58);
          this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar5 + 0x40),"Convexhull sorter warning...");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar3);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
          break;
        }
        iVar5 = *(int *)(in_ECX + 4);
        piVar7 = local_8 + 4;
        local_14 = FUN_0071c903(0);
        FUN_0071c903(1);
        fVar9 = (float10)FUN_008cc6f5(iVar5 + *piVar7 * 0xc);
        if (fVar9 <= (float10)0.0) {
          FUN_0071bb7b();
        }
        else {
          FUN_0071d712(piVar7);
          FUN_008cc87e();
        }
      } while (local_8 != local_38);
    }
    FUN_005760c4(0);
    while (local_20 != 0) {
      piVar7 = (int *)FUN_008ce29d();
      FUN_005636d2(*(int *)(in_ECX + 4) + *piVar7 * 0xc);
      FUN_0071bb7b();
    }
    FUN_006368dd(local_4c);
    FUN_0052b087();
    FUN_0071bd11();
  }
  FUN_008cf43a();
  return;
}


