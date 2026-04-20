/*
 * Program: BF1942_r.exe
 * Function: FUN_0071e0ec
 * Entry: 0071e0ec
 * Naming: address-based
 */


void FUN_0071e0ec(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int in_ECX;
  float10 fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  undefined1 local_50 [8];
  float local_48;
  float local_3c;
  undefined4 local_38;
  int local_34;
  undefined1 local_30;
  int *local_2c;
  int local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  local_34 = in_ECX;
  iVar5 = FUN_0050cb7f();
  if (iVar5 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_6c,"!portalVertices.empty()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,"Engine\\GeomCollision\\PortalMesh.cpp");
    FUN_006018db(3,local_88,0x186,local_6c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  }
  piVar8 = *(int **)(param_1 + 4);
  iVar5 = *piVar8;
  local_8 = (int *)0x1;
  local_10 = iVar5;
  uVar6 = FUN_0050cb7f();
  iVar7 = local_10;
  if (1 < uVar6) {
    local_c = piVar8 + 1;
    do {
      pfVar1 = (float *)(*(int *)(in_ECX + 0x28) + *local_c * 0xc);
      pfVar2 = (float *)(*(int *)(in_ECX + 0x28) + iVar5 * 0xc);
      if ((pfVar1[2] < pfVar2[2]) || ((pfVar1[2] == pfVar2[2] && (*pfVar2 < *pfVar1)))) {
        iVar5 = *local_c;
      }
      local_8 = (int *)((int)local_8 + 1);
      local_c = local_c + 1;
      uVar6 = FUN_0050cb7f();
      iVar7 = iVar5;
    } while (local_8 < uVar6);
  }
  local_10 = iVar7;
  pfVar1 = (float *)(*(int *)(in_ECX + 0x28) + iVar5 * 0xc);
  local_30 = param_1._3_1_;
  FUN_0071ce71();
  local_8 = (int *)0x0;
  iVar7 = FUN_0050cb7f();
  if (iVar7 != 0) {
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 4) + (int)local_8 * 4);
      if (iVar7 != iVar5) {
        pfVar2 = (float *)(*(int *)(in_ECX + 0x28) + iVar7 * 0xc);
        local_48 = *pfVar2 - *pfVar1;
        fVar3 = pfVar2[2] - pfVar1[2];
        local_c = (int *)(local_48 * local_48 + fVar3 * fVar3);
        if (0.001 <= (float)local_c) {
          fVar10 = (float10)thunk_FUN_004273e3(local_c);
          local_38 = *(undefined4 *)(*(int *)(param_1 + 4) + (int)local_8 * 4);
          local_3c = (float)((float10)local_48 / fVar10);
          piVar8 = (int *)FUN_0071d348(local_50,&local_3c);
          if (((char)piVar8[1] == '\0') &&
             (pfVar2 = (float *)(*(int *)(in_ECX + 0x28) + *(int *)(*piVar8 + 0x10) * 0xc),
             fVar3 = *pfVar2 - *pfVar1, fVar4 = pfVar2[2] - pfVar1[2],
             fVar3 * fVar3 + fVar4 * fVar4 < (float)local_c)) {
            *(undefined4 *)(*piVar8 + 0x10) =
                 *(undefined4 *)(*(int *)(param_1 + 4) + (int)local_8 * 4);
          }
        }
      }
      local_8 = (int *)((int)local_8 + 1);
      uVar6 = FUN_0050cb7f();
    } while (local_8 < uVar6);
  }
  piVar8 = (int *)*local_2c;
  local_8 = piVar8;
  if (piVar8 == local_2c) {
    FUN_004dd382();
    FUN_0051667b(&local_10);
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_0071d712(&local_10);
  FUN_0071d712(piVar8 + 4);
  if ((local_28 != 0) && (FUN_0071b35c(), local_8 != local_2c)) {
    do {
      iVar5 = *(int *)(in_ECX + 0x28);
      piVar8 = local_8 + 4;
      FUN_0071c903(0);
      FUN_0071c903(1);
      fVar10 = (float10)FUN_0071b187(iVar5 + *piVar8 * 0xc);
      if (fVar10 <= (float10)0.0) {
        FUN_0071bb7b();
      }
      else {
        FUN_0071d712(piVar8);
        FUN_0071b35c();
      }
      in_ECX = local_34;
    } while (local_8 != local_2c);
  }
  FUN_004dd382();
  if (local_14 != 0) {
    do {
      uVar9 = FUN_0071c925();
      FUN_0051667b(uVar9);
      if (local_14 == 0) goto LAB_0071e3cf;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    local_18 = 0;
  }
LAB_0071e3cf:
  FUN_0071bd11();
  FUN_0071d7e8();
  return;
}


