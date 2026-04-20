/*
 * Program: BF1942_r.exe
 * Function: FUN_005fa28b
 * Entry: 005fa28b
 * Naming: address-based
 */


void FUN_005fa28b(float param_1,int *param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  bool bVar9;
  bool bVar10;
  float10 fVar11;
  int *piVar12;
  undefined4 uVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  int *local_44;
  undefined4 local_40;
  float local_3c;
  int *local_38;
  uint local_34;
  int *local_30;
  float local_2c;
  int *local_28;
  float local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  char local_9;
  int *local_8;
  
  iVar3 = (**(code **)(*param_2 + 8))(0xc378);
  piVar7 = (int *)param_2[0x19];
  local_1c = piVar7;
  if (piVar7 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"Engine\\WorldPhysics\\ResponseManager.cpp");
    iVar3 = FUN_006018db(4,local_60,0x15f,local_7c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "No response component!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  }
  else {
    local_34 = (**(code **)(*piVar7 + 0x38))();
    (**(code **)(*piVar7 + 0x28))(DAT_00bfdbe4);
    iVar4 = (**(code **)(*piVar7 + 100))();
    if (iVar4 == 0xc42e) {
      thunk_FUN_0042dbc5(0,0);
      FUN_005fa0bd(0,param_1);
      bVar9 = DAT_00c4cfc4 == DAT_00c4cfc8;
      puVar8 = DAT_00c4cfc4;
      while (!bVar9) {
        piVar7 = (int *)*puVar8;
        if (piVar7 != param_2) {
          while (piVar7 != (int *)0x0) {
            piVar12 = (int *)piVar7[0x19];
            piVar5 = (int *)thunk_FUN_0046e067();
            if (param_2 != piVar5) {
              if (piVar12 == (int *)0x0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_60,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_7c,"Engine\\WorldPhysics\\ResponseManager.cpp");
                iVar3 = FUN_006018db(4,local_7c,0x187,local_60);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40)
                                ,"No response!");
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_7c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_60);
              }
              else {
                uVar6 = (**(code **)(*piVar12 + 0x38))();
                if (((local_34 & uVar6) == 0) && ((*(byte *)(piVar7 + 1) & 1) == 0)) {
                  (**(code **)(*local_1c + 0x60))(param_2,piVar7,param_1,0x3f800000);
                }
              }
            }
            piVar7 = (int *)FUN_005f9e71();
          }
        }
        puVar8 = puVar8 + 1;
        bVar9 = puVar8 == DAT_00c4cfc8;
      }
    }
    else {
      piVar7 = (int *)FUN_0057b6bd();
      local_30 = piVar7;
      fVar11 = (float10)(**(code **)(*piVar7 + 0x44))();
      local_3c = (float)fVar11;
      fVar11 = (float10)(**(code **)(*param_2 + 0x44))();
      local_24 = (float)fVar11;
      if (((iVar3 == 0) || (*(int *)(iVar3 + 0x50) == 0)) || (*(char *)(local_10 + 0x1c) != '\0')) {
        *(undefined1 *)(local_10 + 0x1c) = 0;
        thunk_FUN_0042dbc5(0,0);
        FUN_005fa0bd(local_24,param_1);
      }
      piVar12 = (int *)piVar7[0x18];
      bVar9 = true;
      if (piVar12 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar12 + 0xe0))();
        if ((cVar2 == '\0') || (cVar2 = (**(code **)(*piVar12 + 0xcc))(), cVar2 != '\0')) {
          bVar9 = true;
        }
        else {
          bVar9 = false;
        }
      }
      local_40 = (**(code **)(*param_2 + 0x3c))();
      iVar3 = FUN_0057b6bd();
      local_44 = *(int **)(iVar3 + 0x60);
      local_10 = (**(code **)(*(int *)piVar7[0x13] + 0xc))();
      local_18 = (int *)param_2[0x19];
      iVar3 = (**(code **)(*local_18 + 100))();
      local_9 = iVar3 == 0xc42f;
      bVar10 = DAT_00c4cfc4 == DAT_00c4cfc8;
      local_1c = DAT_00c4cfc4;
      while (!bVar10) {
        piVar7 = (int *)*local_1c;
        while (piVar7 != (int *)0x0) {
          piVar12 = (int *)piVar7[0x19];
          if (((((param_2 != piVar7) && (local_8 = (int *)thunk_FUN_0046e067(), local_30 != local_8)
                ) && ((!bVar9 ||
                      (((local_20 = (int *)local_8[0x18], local_20 != (int *)0x0 &&
                        (cVar2 = (**(code **)(*local_20 + 0xe0))(), cVar2 != '\0')) &&
                       (cVar2 = (**(code **)(*local_20 + 0xcc))(), cVar2 == '\0')))))) &&
              (((*(byte *)(piVar7 + 1) & 1) == 0 &&
               (iVar3 = (**(code **)(*piVar12 + 0x2c))(), iVar3 != DAT_00bfdbe4)))) &&
             ((uVar6 = (**(code **)(*piVar12 + 0x38))(), (local_34 & uVar6) == 0 &&
              ((local_30 == param_2 || (local_8 == piVar7)))))) {
            fVar11 = (float10)(**(code **)(*piVar7 + 0x44))();
            local_28 = (int *)(float)fVar11;
            if ((0.45 <= local_24) || ((float10)0.45 <= fVar11)) {
              (**(code **)(*piVar7 + 0x3c))();
              fVar11 = (float10)FUN_004dd28c();
              local_14 = (int *)(float)fVar11;
              iVar3 = thunk_FUN_0046e067();
              local_20 = (int *)0x0;
              local_38 = *(int **)(iVar3 + 0x60);
              local_2c = 0.0;
              if (local_44 != (int *)0x0) {
                (**(code **)(*local_44 + 0x38))();
                fVar11 = (float10)thunk_FUN_00428c37();
                local_20 = (int *)(float)(fVar11 * (float10)param_1 * (float10)0.25);
              }
              if (local_38 != (int *)0x0) {
                (**(code **)(*local_38 + 0x38))();
                fVar11 = (float10)thunk_FUN_00428c37();
                local_2c = (float)(fVar11 * (float10)param_1 * (float10)0.25);
              }
              fVar1 = local_2c + (float)local_20 + (float)local_28 + local_24;
              if ((float)local_14 <= fVar1 * fVar1) {
                local_14 = (int *)(**(code **)(*(int *)param_2[0x19] + 0x5c))(0);
                local_28 = (int *)(**(code **)(*(int *)piVar7[0x19] + 0x5c))(0);
                if ((((local_28 == (int *)0x0) || (local_14 == (int *)0x0)) ||
                    (uVar6 = (**(code **)(*local_14 + 0x18))(), 3 < uVar6)) ||
                   (uVar6 = (**(code **)(*local_28 + 0x18))(), 3 < uVar6)) {
                  fVar11 = (float10)(**(code **)(*local_8 + 0x44))();
                  local_14 = (int *)(float)fVar11;
                  local_8 = (int *)(**(code **)(*(int *)local_8[0x13] + 0xc))();
                  iVar3 = (**(code **)(*piVar12 + 100))();
                  if (iVar3 == 0xc42f) goto LAB_005fa770;
                  if (local_9 != '\0') goto LAB_005fa80a;
                  if ((float)local_14 <= local_3c) {
                    if (((float)local_14 <= local_3c * 0.25) || (local_8 == (int *)0x9493)) {
                      if (local_10 != 0x9493) goto LAB_005fa80a;
LAB_005fa770:
                      uVar13 = 0x3f800000;
                    }
                    else {
                      if (local_10 == 0x9493) goto LAB_005fa770;
                      (**(code **)(*piVar12 + 0x60))(piVar7,param_2,param_1,0x3f000000);
                      uVar13 = 0x3f000000;
                    }
                    iVar3 = *local_18;
                    piVar12 = param_2;
                  }
                  else {
                    if ((local_3c <= (float)local_14 * 0.25) || (local_10 == 0x9493)) {
                      if (local_8 != (int *)0x9493) goto LAB_005fa770;
LAB_005fa80a:
                      uVar13 = 0x3f800000;
                    }
                    else {
                      if (local_8 == (int *)0x9493) goto LAB_005fa80a;
                      (**(code **)(*local_18 + 0x60))(param_2,piVar7,param_1,0x3f000000);
                      uVar13 = 0x3f000000;
                    }
                    iVar3 = *piVar12;
                    piVar12 = piVar7;
                    piVar7 = param_2;
                  }
                  (**(code **)(iVar3 + 0x60))(piVar12,piVar7,param_1,uVar13);
                }
              }
            }
          }
          piVar7 = (int *)FUN_005f9e71();
        }
        local_1c = local_1c + 1;
        bVar10 = local_1c == DAT_00c4cfc8;
      }
    }
  }
  return;
}


