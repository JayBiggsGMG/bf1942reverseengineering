/*
 * Program: BF1942_r.exe
 * Function: FUN_008be329
 * Entry: 008be329
 * Naming: address-based
 */


bool FUN_008be329(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  bool bVar4;
  int *piVar5;
  float10 fVar6;
  float fVar7;
  undefined1 local_70 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  undefined1 local_2c [12];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar2 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar2) = "AIBotActionPlan\\BAPCConPrecision.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar2) = 0x4d;
  cVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))();
  if ((cVar1 == '\0') || (iVar2 = FUN_007f13a4(*(undefined4 *)(in_ECX + 8)), iVar2 == 0)) {
LAB_008be550:
    bVar4 = false;
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0xcc))();
    iVar2 = FUN_007f13a4(uVar3);
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x34))(&local_14);
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x2c))(&local_10);
    if (iVar2 == -0x24) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = *(int **)(iVar2 + 0x34);
    }
    if (piVar5 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_64,"arms != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"AIBotActionPlan\\BAPCConPrecision.cpp");
      FUN_006018db(3,local_48,0x66,local_64);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    }
    iVar2 = *piVar5;
    uVar3 = (**(code **)(iVar2 + 0x10))();
    iVar2 = (**(code **)(iVar2 + 0x18))(uVar3);
    if (((iVar2 != 0) && (*(char *)(*(int *)(iVar2 + 0xc) + 5) != '\0')) &&
       (iVar2 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x24))(),
       1.0 <= local_10 * *(float *)(iVar2 + 0x20) +
              local_c * *(float *)(iVar2 + 0x24) + local_8 * *(float *)(iVar2 + 0x28))) {
      fVar6 = (float10)(**(code **)(*DAT_00d35240 + 4))();
      FUN_008347f8((float)fVar6);
      return true;
    }
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x30))(local_2c);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    iVar2 = **(int **)(in_ECX + 0x10);
    fVar6 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    (**(code **)(iVar2 + 0x38))(&local_20,(float)((float10)local_14 - fVar6));
    thunk_FUN_0046e4f4(local_70,local_2c);
    fVar6 = (float10)thunk_FUN_00428c37();
    if (*(char *)(in_ECX + 0x18) == '\0') {
      if ((float10)*(float *)(in_ECX + 0xc) <= fVar6) {
        return false;
      }
      bVar4 = true;
    }
    else {
      if ((0.01 < *(float *)(in_ECX + 0x14)) &&
         (fVar6 < (float10)*(float *)(in_ECX + 0x14) !=
          (fVar6 == (float10)*(float *)(in_ECX + 0x14)))) {
        *(float *)(in_ECX + 0x14) = (float)fVar6;
        if (fVar6 < (float10)*(float *)(in_ECX + 0xc) !=
            (fVar6 == (float10)*(float *)(in_ECX + 0xc))) {
          fVar6 = (float10)(**(code **)(*DAT_00d35240 + 4))();
          FUN_008347f8((float)fVar6);
        }
        goto LAB_008be550;
      }
      bVar4 = *(float *)(in_ECX + 0x14) < *(float *)(in_ECX + 0xc) !=
              (*(float *)(in_ECX + 0x14) == *(float *)(in_ECX + 0xc));
      fVar7 = std::numeric_limits<float>::max();
      *(float *)(in_ECX + 0x14) = fVar7;
      if (!bVar4) {
        return bVar4;
      }
    }
    fVar6 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    FUN_008347f8((float)fVar6);
  }
  return bVar4;
}


