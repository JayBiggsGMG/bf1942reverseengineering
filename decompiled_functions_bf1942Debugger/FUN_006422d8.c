/*
 * Program: BF1942_r.exe
 * Function: FUN_006422d8
 * Entry: 006422d8
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006422d8(float param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *in_EDX;
  uint uVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float10 extraout_ST0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  float local_88;
  float local_84;
  undefined4 *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  undefined4 *local_44;
  float local_40;
  float local_3c;
  undefined4 *local_38;
  float local_34;
  float local_30;
  undefined4 *local_2c;
  float local_28;
  float local_24;
  undefined4 *local_20;
  float local_1c;
  int *local_18;
  int *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = in_EDX;
  piVar2 = (int *)thunk_FUN_00494ed3(0x14);
  uVar8 = 0;
  do {
    iVar3 = thunk_FUN_00494ed3(5);
    piVar2[uVar8] = iVar3;
    uVar8 = uVar8 + 1;
  } while (uVar8 < 5);
  *(undefined1 *)*piVar2 = 0;
  *(undefined1 *)(*piVar2 + 4) = 0;
  uVar8 = 1;
  do {
    *(undefined1 *)(uVar8 + *piVar2) = 1;
    uVar8 = uVar8 + 1;
  } while (uVar8 < 4);
  uVar8 = 0;
  do {
    *(undefined1 *)(uVar8 + piVar2[1]) = 1;
    uVar8 = uVar8 + 1;
  } while (uVar8 < 5);
  uVar8 = 0;
  do {
    *(undefined1 *)(uVar8 + piVar2[2]) = 1;
    uVar8 = uVar8 + 1;
  } while (uVar8 < 5);
  *(undefined1 *)(piVar2[2] + 2) = 0;
  uVar8 = 0;
  do {
    *(undefined1 *)(uVar8 + piVar2[3]) = 1;
    uVar8 = uVar8 + 1;
  } while (uVar8 < 5);
  uVar8 = 1;
  do {
    *(undefined1 *)(uVar8 + piVar2[4]) = 1;
    uVar8 = uVar8 + 1;
  } while (uVar8 < 4);
  *(undefined1 *)piVar2[4] = 0;
  *(undefined1 *)(piVar2[4] + 4) = 0;
  if ((_DAT_00c56e00 & 1) == 0) {
    _DAT_00c56e00 = _DAT_00c56e00 | 1;
    thunk_FUN_0042aa27();
  }
  local_34 = 0.0;
  local_30 = 0.0;
  local_2c = (undefined4 *)0x0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = (undefined4 *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  if (DAT_00c5692c == '\0') goto LAB_00642d94;
  fVar10 = (float10)(**(code **)(*DAT_00c54448 + 0x68))();
  _DAT_00bfdec8 = (float)fVar10;
  if (DAT_00c5692d != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_c0,"Engine\\ToolTerrain\\Editor.cpp");
    iVar3 = FUN_006018db(0,local_c0,0x2d5,local_a4);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_dc,"save current map");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    FUN_00641392();
    piVar2 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
    puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x3c))();
    puVar9 = &DAT_00c56cf8;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
  }
  iVar3 = FUN_006df253();
  if ((iVar3 == 0) && (cVar1 = FUN_00641964(), cVar1 == '\0')) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_a4,"Engine\\ToolTerrain\\Editor.cpp");
    iVar3 = FUN_006018db(0,local_a4,0x2df,local_c0);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_dc,"Failed to load default brush");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
    DAT_00c5692c = '\0';
    goto LAB_00642d94;
  }
  piVar2 = &DAT_00c56af8;
  for (iVar3 = 0x3c; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar2 = *local_14;
    local_14 = local_14 + 1;
    piVar2 = piVar2 + 1;
  }
  puVar5 = local_c;
  puVar9 = &DAT_00c56be8;
  for (iVar3 = 0x34; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar9 = puVar9 + 1;
  }
  _DAT_00c56928 = param_1;
  local_14 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))(1);
  if (local_14 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_a4,"Engine\\ToolTerrain\\Editor.cpp");
    iVar3 = FUN_006018db(4,local_a4,0x2f1,local_c0);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_dc,"Failed to get mouse device");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
  }
  _DAT_00c56920 = 20.0;
  _DAT_00c56924 = 20.0;
  cVar1 = thunk_FUN_0042211b(0xc);
  if (cVar1 != '\0') {
    _DAT_00c56920 = 2.0;
    _DAT_00c56924 = 2.0;
  }
  cVar1 = thunk_FUN_0042211b(0xd);
  if (cVar1 != '\0') {
    _DAT_00c56920 = _DAT_00c56920 * 10.0;
    _DAT_00c56924 = _DAT_00c56924 * 10.0;
  }
  if (DAT_00c5693c == 0) {
    FUN_00641f8a();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c56a84,"MoveCamera");
  }
  else if (DAT_00c5693c == 1) {
    FUN_006414a8();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c56a84,"Edit");
    fVar10 = (float10)(float)DAT_00c56cf0;
    local_38 = DAT_00c56cf0;
    local_c = DAT_00c56cf0;
    local_40 = DAT_00c56ce8;
    local_3c = DAT_00c56cec;
    local_34 = DAT_00c56ce8;
    local_30 = DAT_00c56cec;
    local_2c = DAT_00c56cf0;
    param_1 = DAT_00c56ce8;
    if (DAT_00c56935 != '\0') {
      fVar10 = (float10)FUN_0064143f(DAT_00c56ce8 / _DAT_00bfdec8);
      param_1 = (float)(fVar10 * (float10)_DAT_00bfdec8);
      fVar10 = (float10)FUN_0064143f((float)local_38 / _DAT_00bfdec8);
      fVar10 = fVar10 * (float10)_DAT_00bfdec8;
      local_c = (undefined4 *)(float)fVar10;
    }
    DAT_00c56cf0 = (undefined4 *)(float)fVar10;
    local_34 = param_1;
    DAT_00c56ce8 = param_1;
    DAT_00c56cec = local_30;
    local_2c = DAT_00c56cf0;
    FUN_006df253();
    FUN_0064189b();
    piVar6 = (int *)(**(code **)(*DAT_00c54448 + 8))(0x6c5fc3fd);
    piVar2 = local_14;
    local_18 = piVar6;
    if (piVar6 != (int *)0x0) {
      if (DAT_00c56940 == 0) {
        cVar1 = (**(code **)(*local_14 + 0x4c))(1);
        if (cVar1 != '\0') {
          (**(code **)(*piVar6 + 0x14))(param_1,local_c,&DAT_00c56d38,_DAT_00bfded4 * 0.00390625);
        }
        cVar1 = (**(code **)(*piVar2 + 0x4c))(2);
        if (cVar1 != '\0') {
          (**(code **)(*piVar6 + 0x1c))(param_1,local_c,&DAT_00c56d38,_DAT_00bfded4 * 0.00390625);
        }
      }
      else if (DAT_00c56940 == 1) {
        cVar1 = (**(code **)(*local_14 + 0x4c))(1);
        if (cVar1 != '\0') {
          (**(code **)(*piVar6 + 0x24))(param_1,local_c,&DAT_00c56d38,DAT_00bfded8);
        }
        cVar1 = (**(code **)(*piVar2 + 0x4c))(2);
        if (cVar1 != '\0') {
          iVar3 = *DAT_00c54448;
          iVar7 = FUN_006df257();
          local_18 = (int *)((iVar7 + -1) / 2);
          iVar7 = FUN_006df253((float)(int)local_18 * _DAT_00bfdec8 + (float)local_c);
          local_18 = (int *)((iVar7 + -1) / 2);
          fVar10 = (float10)(**(code **)(iVar3 + 0x44))
                                      ((float)(int)local_18 * _DAT_00bfdec8 + param_1);
          DAT_00bfded8 = (float)fVar10;
        }
      }
      else {
        if (DAT_00c56940 == 2) {
          if ((_DAT_00c56e00 & 2) == 0) {
            _DAT_00c56e00 = _DAT_00c56e00 | 2;
            FUN_005760c4(0);
            _atexit((_func_4879 *)&LAB_00aebd6a);
          }
          if ((DAT_00c56da8 != '\0') || (cVar1 = thunk_FUN_00477959(2), cVar1 != '\0')) {
            FUN_0052b087();
            FUN_00641b87();
          }
          iVar3 = FUN_006df257();
          local_8 = (undefined4 *)((iVar3 + -1) / 2);
          iVar3 = *DAT_00c54448;
          local_10 = (undefined4 *)((float)(int)local_8 * _DAT_00bfdec8 + (float)local_c);
          iVar7 = FUN_006df257();
          local_8 = (undefined4 *)((iVar7 + -1) / 2);
          iVar7 = FUN_006df253((float)(int)local_8 * _DAT_00bfdec8 + (float)local_c);
          local_8 = (undefined4 *)((iVar7 + -1) / 2);
          fVar10 = (float10)(**(code **)(iVar3 + 0x44))
                                      ((float)(int)local_8 * _DAT_00bfdec8 + param_1);
          local_1c = (float)fVar10;
          iVar3 = FUN_006df253();
          piVar2 = local_14;
          local_8 = (undefined4 *)((iVar3 + -1) / 2);
          local_24 = local_1c;
          local_20 = local_10;
          DAT_00c56ce8 = (float)(int)local_8 * _DAT_00bfdec8 + param_1;
          DAT_00c56cec = local_1c;
          DAT_00c56cf0 = local_10;
          local_28 = DAT_00c56ce8;
          cVar1 = (**(code **)(*local_14 + 0x4c))(2);
          if (cVar1 != '\0') {
            iVar3 = *DAT_00c54448;
            iVar7 = FUN_006df257();
            local_8 = (undefined4 *)(iVar7 + -1);
            iVar7 = FUN_006df253((float)(int)local_8 * _DAT_00bfdec8 * 0.5 + (float)local_c);
            local_8 = (undefined4 *)(iVar7 + -1);
            fVar10 = (float10)(**(code **)(iVar3 + 0x44))
                                        ((float)(int)local_8 * _DAT_00bfdec8 * 0.5 + param_1);
            DAT_00bfded8 = (float)fVar10;
            local_28 = param_1;
            local_24 = (float)fVar10;
            local_20 = local_c;
            FUN_005636d2(&local_28);
            iVar3 = FUN_006df257();
            local_8 = (undefined4 *)(iVar3 + -1);
            local_1c = DAT_00bfded8;
            local_10 = (undefined4 *)((float)(int)local_8 * _DAT_00bfdec8 * 0.5 + (float)local_c);
            iVar3 = FUN_006df253();
            local_8 = (undefined4 *)(iVar3 + -1);
            local_24 = local_1c;
            local_20 = local_10;
            local_28 = (float)(int)local_8 * _DAT_00bfdec8 * 0.5 + param_1;
            FUN_006421e2();
          }
          cVar1 = (**(code **)(*piVar2 + 0x4c))(1);
          if (cVar1 != '\0') {
            iVar7 = 0;
            param_1 = 0.0;
            iVar3 = FUN_00574c54();
            if (iVar3 != 0) {
              do {
                puVar5 = (undefined4 *)(DAT_00c56d9c + iVar7);
                (**(code **)(*local_18 + 0x24))(*puVar5,puVar5[2],&DAT_00c56d38,puVar5[1]);
                param_1 = (float)((int)param_1 + 1);
                iVar7 = iVar7 + 0xc;
                uVar8 = FUN_00574c54();
              } while ((uint)param_1 < uVar8);
            }
          }
        }
        else {
          if (DAT_00c56940 != 3) {
            if ((DAT_00c56940 == 4) && (cVar1 = (**(code **)(*local_14 + 0x4c))(1), cVar1 != '\0'))
            {
              (**(code **)(*piVar6 + 0x2c))(param_1,local_c,&DAT_00c56d38,_DAT_00bfded4);
            }
            goto LAB_00642d12;
          }
          if ((_DAT_00c56e00 & 4) == 0) {
            _DAT_00c56e00 = _DAT_00c56e00 | 4;
            FUN_005760c4(0);
            _atexit((_func_4879 *)&LAB_00aebd60);
          }
          if ((DAT_00c56da8 != '\0') || (cVar1 = thunk_FUN_00477959(2), cVar1 != '\0')) {
            FUN_0052b087();
            FUN_00641b87();
          }
          iVar3 = FUN_006df257();
          local_10 = (undefined4 *)((iVar3 + -1) / 2);
          iVar3 = *DAT_00c54448;
          local_8 = (undefined4 *)((float)(int)local_10 * _DAT_00bfdec8 + (float)local_c);
          iVar7 = FUN_006df257();
          local_10 = (undefined4 *)((iVar7 + -1) / 2);
          iVar7 = FUN_006df253((float)(int)local_10 * _DAT_00bfdec8 + (float)local_c);
          local_10 = (undefined4 *)((iVar7 + -1) / 2);
          fVar10 = (float10)(**(code **)(iVar3 + 0x44))
                                      ((float)(int)local_10 * _DAT_00bfdec8 + param_1);
          local_1c = (float)fVar10;
          iVar3 = FUN_006df253();
          local_10 = (undefined4 *)((iVar3 + -1) / 2);
          local_48 = local_1c;
          local_44 = local_8;
          DAT_00c56ce8 = (float)(int)local_10 * _DAT_00bfdec8 + param_1;
          DAT_00c56cec = local_1c;
          DAT_00c56cf0 = local_8;
          local_4c = DAT_00c56ce8;
          cVar1 = (**(code **)(*local_14 + 0x4c))(2);
          if (cVar1 != '\0') {
            iVar3 = *DAT_00c54448;
            iVar7 = FUN_006df257();
            local_8 = (undefined4 *)(iVar7 + -1);
            iVar7 = FUN_006df253((float)(int)local_8 * _DAT_00bfdec8 * 0.5 + (float)local_c);
            local_8 = (undefined4 *)(iVar7 + -1);
            fVar10 = (float10)(**(code **)(iVar3 + 0x44))
                                        ((float)(int)local_8 * _DAT_00bfdec8 * 0.5 + param_1);
            DAT_00bfded8 = (float)fVar10;
            local_28 = param_1;
            local_24 = (float)fVar10;
            local_20 = local_c;
            local_4c = (float)FUN_00921ea8();
            local_48 = 0.0;
            local_44 = (undefined4 *)FUN_00921ea8();
            fVar10 = extraout_ST0;
            if (DAT_00c56930 != (int *)0x0) {
              local_58 = DAT_00d34b7c;
              local_50 = DAT_00d34b74;
              local_54 = 0;
              local_64 = 0;
              local_60 = 0;
              local_5c = 0;
              FUN_00804882(&local_64,&local_58);
              (**(code **)(*DAT_00c56930 + 4))(&local_4c,1);
              local_7c = DAT_00d34b7c;
              local_74 = DAT_00d34b74;
              local_78 = 0;
              local_70 = 0;
              local_6c = 0;
              local_68 = 0;
              FUN_00804882(&local_70,&local_7c);
              fVar10 = (float10)DAT_00bfded8;
            }
            local_84 = (float)fVar10;
            local_88 = param_1;
            local_80 = local_c;
            FUN_005636d2(&local_88);
            FUN_0064225d();
          }
        }
        DAT_00c56da8 = '\0';
      }
    }
LAB_00642d12:
    DAT_00c56ce8 = local_40;
    DAT_00c56cec = local_3c;
    DAT_00c56cf0 = local_38;
  }
  if (DAT_00c56934 != '\0') {
    local_34 = DAT_00c56d28;
    local_2c = (undefined4 *)DAT_00c56d30;
    fVar10 = (float10)(**(code **)(*DAT_00c54448 + 0x44))(DAT_00c56d28,DAT_00c56d30);
    DAT_00c56d2c = (float)(fVar10 + (float10)_DAT_00bfded0);
    DAT_00c56d28 = local_34;
    DAT_00c56d30 = (float)local_2c;
    local_30 = DAT_00c56d2c;
  }
  DAT_00c5692d = '\0';
  _DAT_00c56d94 = _DAT_00c56d94 - _DAT_00c56928;
LAB_00642d94:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  return;
}


