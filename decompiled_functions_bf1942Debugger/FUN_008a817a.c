/*
 * Program: BF1942_r.exe
 * Function: FUN_008a817a
 * Entry: 008a817a
 * Naming: address-based
 */


void FUN_008a817a(undefined4 *param_1,uint param_2,int *param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  float10 fVar15;
  undefined1 local_70 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  piVar7 = param_3;
  iVar5 = (**(code **)(*param_3 + 0x38))();
  if (iVar5 == 0) {
    return;
  }
  iVar5 = FUN_0057b6bd();
  local_10 = *(int **)(iVar5 + 0x58);
  if (local_10 == (int *)0x0) {
    return;
  }
  local_8 = (int *)*DAT_00d34a3c;
  uVar6 = (**(code **)(*piVar7 + 0x44))();
  piVar7 = (int *)(**(code **)((int)local_8 + 0x1c))(uVar6);
  if ((piVar7 == (int *)0x0) ||
     (cVar4 = (**(code **)(*piVar7 + 0xc4))(), iVar5 = param_2, cVar4 != '\0')) goto LAB_008a840c;
  if (param_2 != 0) {
    local_18 = param_1[1];
    local_1c = *param_1;
    local_14 = param_1[2];
    uVar6 = (**(code **)(*piVar7 + 0x1ac))
                      ((int)&param_2 + 3,*(undefined4 *)(param_2 + 0x48),&local_1c);
    if (param_2._3_1_ != '\0') {
      uVar8 = (**(code **)(*piVar7 + 0xdc))(iVar5,uVar6);
      FUN_008a7d6b(uVar8,iVar5,uVar6);
    }
  }
  uVar6 = (**(code **)(*piVar7 + 0xcc))();
  iVar5 = FUN_007f13a4(uVar6);
  if ((iVar5 == 0) || (iVar5 == -0x24)) {
    piVar13 = (int *)0x0;
  }
  else {
    piVar13 = *(int **)(iVar5 + 0x34);
  }
  if (piVar13 == (int *)0x0) {
    param_2 = -1;
  }
  else {
    param_2 = (**(code **)(*piVar13 + 0x10))();
  }
  if (((param_2 == -1) || (piVar13 == (int *)0x0)) ||
     (iVar5 = (**(code **)(*piVar13 + 0x18))(param_2), iVar5 == 0)) goto LAB_008a840c;
  local_8 = (int *)(**(code **)(*piVar7 + 0x7c))();
  iVar9 = FUN_007f13a4(local_8);
  if (iVar9 == 0) {
LAB_008a82f3:
    local_c = (int *)0x0;
  }
  else {
    cVar4 = (**(code **)(**(int **)(iVar9 + 0x20) + 0x68))();
    if (cVar4 == '\0') {
      uVar6 = (**(code **)(*piVar7 + 0xd4))();
      local_8 = (int *)FUN_00833ca3(uVar6);
      iVar9 = FUN_007f13a4(local_8);
    }
    if ((iVar9 == 0) || ((undefined4 *)(iVar9 + 0x24) == (undefined4 *)0x0)) goto LAB_008a82f3;
    local_c = *(int **)(iVar9 + 0x24);
  }
  iVar10 = (**(code **)(*piVar7 + 0x88))(local_8);
  iVar3 = param_2;
  if (((iVar9 != 0) && (local_c != (int *)0x0)) && (iVar10 != 0)) {
    if (((int)param_2 < 0) || (7 < (int)param_2)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"0 <= weaponId && weaponId < 8");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_64,"AI\\AICollisionHandler.cpp");
      iVar11 = FUN_006018db(3,local_64,0x206,local_48);
      iVar9 = iVar3;
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar11 + 0x40),
                             "Illegal weaponId!");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar9);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    iVar9 = (**(code **)(*local_c + 0x3c))();
    if (iVar9 < 4) {
      pfVar1 = (float *)(iVar10 + 0x34 + iVar3 * 4);
      iVar9 = iVar9 << 2;
      do {
        piVar7 = (int *)(*(int *)(*(int *)(iVar5 + 0xc) + 0x3c) + iVar9);
        iVar9 = iVar9 + 4;
        *pfVar1 = (float)*piVar7 + *pfVar1;
      } while (iVar9 < 0xd);
    }
    else if (iVar9 == 4) {
      pfVar1 = (float *)(iVar10 + 0x34 + iVar3 * 4);
      *pfVar1 = (float)*(int *)(*(int *)(*(int *)(iVar5 + 0xc) + 0x3c) + 0x10) + *pfVar1;
    }
    else if (iVar9 == 5) {
      pfVar1 = (float *)(iVar10 + 0x34 + iVar3 * 4);
      fVar2 = (float)*(int *)(*(int *)(*(int *)(iVar5 + 0xc) + 0x3c) + 8) + *pfVar1;
      *pfVar1 = fVar2;
      fVar2 = fVar2 + (float)*(int *)(*(int *)(*(int *)(iVar5 + 0xc) + 0x3c) + 0xc);
      *pfVar1 = fVar2;
      *pfVar1 = (float)*(int *)(*(int *)(*(int *)(iVar5 + 0xc) + 0x3c) + 0x14) + fVar2;
    }
  }
LAB_008a840c:
  puVar12 = (undefined4 *)(**(code **)(*local_10 + 0x18))();
  piVar7 = DAT_00d34a3c;
  param_2 = 0;
  local_1c = *puVar12;
  local_18 = puVar12[1];
  local_14 = puVar12[2];
  local_8 = DAT_00d34a3c;
  iVar5 = (**(code **)(*DAT_00d34a3c + 4))();
  if (iVar5 != 0) {
    do {
      piVar13 = (int *)(**(code **)(*piVar7 + 0x14))(param_2);
      cVar4 = (**(code **)(*piVar13 + 0xc4))();
      if (cVar4 == '\0') {
        iVar5 = param_3[0x2b];
        (**(code **)(*piVar13 + 0xb0))();
        iVar9 = FUN_00833561();
        if (iVar5 != *(int *)(iVar9 + 0xac)) {
          uVar6 = (**(code **)(*piVar13 + 0xcc))();
          iVar5 = FUN_007f13a4(uVar6);
          if (iVar5 != 0) {
            piVar7 = (int *)(**(code **)(**(int **)(iVar5 + 0x20) + 0x10))();
            puVar12 = (undefined4 *)(**(code **)(*piVar7 + 0x34))();
            local_2c = *puVar12;
            uStack_28 = puVar12[1];
            uStack_24 = puVar12[2];
            thunk_FUN_0046e4f4(local_70,&local_1c);
            fVar15 = (float10)thunk_FUN_00428c37();
            fVar15 = (float10)thunk_FUN_004273e3((float)fVar15);
            piVar7 = local_8;
            if (fVar15 < (float10)50.0) {
              iVar5 = *local_10;
              uVar6 = (**(code **)(*piVar13 + 0xd4))();
              uVar6 = (**(code **)(iVar5 + 0x54))(uVar6);
              piVar7 = (int *)FUN_007f13a4(uVar6);
              iVar5 = *piVar7;
              fVar15 = (float10)(**(code **)(*DAT_00d35240 + 4))();
              (**(code **)(iVar5 + 0xc))((float)fVar15);
              if (piVar7 == (int *)0xffffffdc) {
                iVar5 = 0;
              }
              else {
                iVar5 = piVar7[0xc];
              }
              piVar7 = local_8;
              if (iVar5 != 0) {
                local_20 = FUN_007fec36(0x28);
                piVar7 = DAT_00d35240;
                if (local_20 == 0) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = *(undefined4 *)(iVar5 + 8);
                  local_c = (int *)(**(code **)(*local_10 + 0x18))();
                  uVar8 = 0x3f800000;
                  fVar15 = (float10)(**(code **)(*piVar7 + 4))(0x3f800000);
                  uVar6 = FUN_008acf59(*local_c,local_c[1],local_c[2],*param_1,param_1[1],param_1[2]
                                       ,uVar6,0,(float)fVar15,uVar8);
                }
                (**(code **)(*piVar13 + 0x144))(uVar6,0xffffffff);
                piVar7 = local_8;
              }
            }
          }
        }
      }
      param_2 = param_2 + 1;
      uVar14 = (**(code **)(*piVar7 + 4))();
    } while (param_2 < uVar14);
  }
  return;
}


