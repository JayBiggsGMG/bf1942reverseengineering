/*
 * Program: BF1942_r.exe
 * Function: FUN_007f7efe
 * Entry: 007f7efe
 * Naming: address-based
 */


undefined4 FUN_007f7efe(undefined4 param_1,int param_2,float param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  int *piVar9;
  float *pfVar10;
  uint uVar11;
  undefined4 *puVar12;
  float10 fVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  undefined4 local_30;
  undefined4 local_28;
  float local_20;
  int *local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = (**(code **)(*param_4 + 0xd4))();
  (**(code **)(*param_4 + 0xb0))();
  iVar4 = FUN_0083367d();
  if (iVar4 < 1) {
    iVar4 = FUN_007f8d70();
    fVar13 = (float10)FUN_005687fa();
    if (fVar13 <= (float10)0.5) {
      local_14 = (int *)0x0;
    }
    else {
      FUN_007ff5c1(param_3);
      local_14 = (int *)FUN_00800727(param_3);
    }
    param_3 = 0.0;
    iVar5 = FUN_007f6dfd();
    if (iVar5 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_68,"!kitTemplates.empty()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"AIStrategicMap\\BotSpawner.cpp");
      iVar5 = FUN_006018db(3,local_4c,0x60,local_68);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "No kits found.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    }
    uVar6 = FUN_007f6dfd();
    FUN_007f7c11(uVar6);
    piVar9 = *(int **)(iVar4 + 4);
    if (piVar9 != *(int **)(iVar4 + 8)) {
      iVar5 = 0;
      do {
        iVar1 = *piVar9;
        if (iVar1 == 0) {
          local_30 = 0xbf800000;
          uVar6 = 6;
LAB_007f807a:
          *(undefined4 *)(iVar5 + DAT_00d34a1c) = 0xbf800000;
          *(undefined4 *)(iVar5 + 4 + DAT_00d34a1c) = uVar6;
        }
        else {
          if (local_8 == 1) {
            cVar3 = *(char *)(iVar1 + 0xe);
          }
          else {
            cVar3 = *(char *)(iVar1 + 0xd);
          }
          if (cVar3 == '\0') {
            uVar6 = *(undefined4 *)(iVar1 + 8);
            local_28 = 0xbf800000;
            goto LAB_007f807a;
          }
          fVar13 = (float10)FUN_007f70d1(param_1,param_2,*(undefined4 *)(iVar1 + 4));
          local_20 = (float)fVar13;
          uVar6 = *(undefined4 *)(*piVar9 + 8);
          param_3 = (float)(fVar13 + (float10)param_3);
          *(float *)(iVar5 + DAT_00d34a1c) = local_20;
          *(undefined4 *)(iVar5 + 4 + DAT_00d34a1c) = uVar6;
          iVar5 = iVar5 + 8;
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != *(int **)(iVar4 + 8));
    }
    fVar13 = (float10)FUN_005687fa();
    uVar11 = 0;
    param_3 = (float)(fVar13 * (float10)param_3);
    iVar5 = FUN_007f6dfd();
    iVar4 = DAT_00d34a1c;
    if (iVar5 != 0) {
      do {
        if ((0.0 <= *(float *)(iVar4 + uVar11 * 8)) &&
           (param_3 = param_3 - *(float *)(iVar4 + uVar11 * 8), param_3 < 0.0 != (param_3 == 0.0)))
        break;
        uVar11 = uVar11 + 1;
        uVar7 = FUN_007f6dfd();
      } while (uVar11 < uVar7);
    }
    uVar7 = FUN_007f6dfd();
    if ((uVar7 <= uVar11) || (pfVar10 = (float *)(iVar4 + uVar11 * 8), *pfVar10 < 0.0)) {
      iVar5 = FUN_007f6dfd();
      iVar5 = iVar5 + -1;
      do {
        if (0.0 <= *(float *)(iVar4 + iVar5 * 8)) goto LAB_007f819e;
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"false")
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_68,"AIStrategicMap\\BotSpawner.cpp");
      iVar4 = FUN_006018db(3,local_68,0x9b,local_4c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "No valid Kit found to spawn with.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      iVar4 = DAT_00d34a1c;
LAB_007f819e:
      fVar8 = *(float *)(iVar4 + 4 + iVar5 * 8);
    }
    else {
      fVar8 = pfVar10[1];
    }
    piVar9 = (int *)(**(code **)(*DAT_00d23874 + 0x2c))(local_8);
    param_2 = *DAT_00d35248;
    uVar6 = (**(code **)(*param_4 + 0x124))();
    iVar4 = local_8;
    cVar3 = (**(code **)(param_2 + 0xc0))(local_8,uVar6);
    if (cVar3 == '\0') {
      iVar5 = (**(code **)(*DAT_00d35248 + 0xb8))(iVar4);
      if (*(int *)(iVar5 + 8) == 0) {
        (**(code **)(*param_4 + 0x130))(0xffffffff,fVar8);
        return 0;
      }
      if (local_14 == (int *)0x0) {
        param_2 = FUN_007f7c4a();
      }
      else {
        pfVar10 = (float *)(**(code **)(*local_14 + 8))(iVar4);
        local_10 = 0.0;
        puVar2 = *(undefined4 **)(iVar5 + 4);
        local_c = 0.0;
        if (puVar2 == (undefined4 *)0x0) {
          puVar12 = (undefined4 *)0x0;
        }
        else {
          puVar12 = (undefined4 *)*puVar2;
        }
        if (puVar12 != puVar2) {
          do {
            cVar3 = (**(code **)(*DAT_00d35248 + 0xc0))(local_8,puVar12[2]);
            if (cVar3 != '\0') {
              (**(code **)(*DAT_00d35248 + 0xbc))(puVar12[2]);
              FUN_00847041();
              if ((local_10 - *pfVar10) * (local_10 - *pfVar10) +
                  (local_c - pfVar10[1]) * (local_c - pfVar10[1]) < 1e+09) {
                param_2 = puVar12[2];
              }
            }
            puVar12 = (undefined4 *)*puVar12;
          } while (puVar12 != *(undefined4 **)(iVar5 + 4));
        }
        (**(code **)(*piVar9 + 0x70))(param_2);
      }
      (**(code **)(*param_4 + 0x130))(param_2,fVar8);
    }
    else {
      iVar4 = *piVar9;
      uVar6 = (**(code **)(*param_4 + 0x124))();
      (**(code **)(iVar4 + 0x70))(uVar6);
    }
  }
  return 1;
}


