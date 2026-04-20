/*
 * Program: BF1942_r.exe
 * Function: FUN_008b8612
 * Entry: 008b8612
 * Naming: address-based
 */


float10 FUN_008b8612(int param_1,int param_2,undefined4 param_3,char param_4,float param_5,
                    undefined4 param_6)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int in_EDX;
  float10 fVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  int local_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [4];
  float local_30 [6];
  int local_18;
  int local_14;
  int *local_10;
  int local_c;
  char local_5;
  
  local_14 = in_EDX;
  if (in_EDX == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"myInfo != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
    iVar6 = FUN_006018db(3,local_34,0xf4,local_54);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),"No info.")
    ;
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  local_18 = (**(code **)(*DAT_00d349e0 + 0x2c))();
  if ((undefined4 *)(in_EDX + 0x24) == (undefined4 *)0x0) {
    local_c = 0;
    piVar7 = (int *)0x0;
  }
  else {
    local_c = *(int *)(in_EDX + 0x30);
    piVar7 = *(int **)(in_EDX + 0x24);
  }
  if (piVar7 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"myPhysical != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
    iVar6 = FUN_006018db(3,local_54,0x101,local_34);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                    "No physical");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  }
  if (local_c == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"myUnit != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
    iVar6 = FUN_006018db(3,local_54,0x102,local_34);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),"No unit");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  }
  local_38 = (**(code **)(*piVar7 + 0x3c))();
  local_5 = FUN_00833d65();
  if (local_5 == '\0') {
    local_10 = (int *)0x0;
  }
  else {
    (**(code **)(*local_10 + 0xb0))();
    piVar7 = (int *)FUN_008336a4();
    uVar9 = (**(code **)(*piVar7 + 0x54))(param_6);
    iVar6 = FUN_007f13a4(uVar9);
    if (iVar6 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"soldier != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
      iVar10 = FUN_006018db(3,local_54,0x110,local_34);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar10 + 0x40),
                      "No information on default vehicle.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    }
    if ((*(byte *)(iVar6 + 0x10) & 1) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"soldier->isPhysical()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
      iVar10 = FUN_006018db(3,local_54,0x111,local_34);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar10 + 0x40),
                      "Default vehicle is not physical.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    }
    if ((undefined4 *)(iVar6 + 0x24) == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)(iVar6 + 0x24);
    }
    local_10 = (int *)(**(code **)(*piVar7 + 0x3c))();
  }
  iVar10 = local_14;
  iVar6 = local_18;
  if (((float)local_14 == param_5) && (param_4 != '\0')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  iVar8 = 0;
  if (0 < local_18) {
    do {
      if (bVar4) {
        fVar3 = *(float *)(*(int *)(local_c + 8) + iVar8 * 4);
      }
      else {
        fVar3 = 0.0;
      }
      local_30[iVar8] = fVar3;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar6);
  }
  cVar5 = (**(code **)(**(int **)(iVar10 + 0x20) + 0x68))();
  if (cVar5 == '\0') {
    uVar9 = FUN_00833ca3(param_6);
    iVar10 = FUN_007f13a4(uVar9);
    if (iVar10 == -0x24) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(iVar10 + 0x30);
    }
    param_5 = 0.4;
    if ((((local_14 != iVar10) || (param_4 == '\0')) && (cVar5 = FUN_0082a66b(), cVar5 != '\0')) &&
       (iVar10 = 0, 0 < iVar6)) {
      iVar8 = *(int *)(iVar8 + 8);
      do {
        iVar1 = iVar10 * 4;
        pfVar2 = local_30 + iVar10;
        iVar10 = iVar10 + 1;
        *pfVar2 = *(float *)(iVar8 + iVar1) * 0.4 + *pfVar2;
      } while (iVar10 < iVar6);
    }
  }
  else if ((*(uint *)(iVar10 + 0x10) >> 4 & 1) == 0) {
    param_5 = 0.9;
  }
  else {
    param_5 = 0.4;
  }
  uVar9 = FUN_0082a601(&local_18,param_6);
  while (iVar10 = FUN_007f13a4(uVar9), iVar10 != 0) {
    if (iVar10 != local_14) {
      if (iVar10 == -0x24) {
        iVar10 = 0;
      }
      else {
        iVar10 = *(int *)(iVar10 + 0x30);
      }
      cVar5 = FUN_0082a66b();
      if ((cVar5 != '\0') && (iVar8 = 0, 0 < iVar6)) {
        iVar10 = *(int *)(iVar10 + 8);
        do {
          iVar1 = iVar8 * 4;
          pfVar2 = local_30 + iVar8;
          iVar8 = iVar8 + 1;
          *pfVar2 = *(float *)(iVar10 + iVar1) * param_5 + *pfVar2;
        } while (iVar8 < iVar6);
      }
    }
    uVar9 = FUN_0082a5de(&local_18,param_6);
  }
  iVar10 = 0;
  _param_4 = 0.0;
  if (0 < iVar6) {
    do {
      if (0.0 < *(float *)(param_2 + iVar10 * 4)) {
        fVar11 = (float10)FUN_004ef93d(_param_4,local_30[iVar10] * local_30[iVar10]);
        _param_4 = (float)fVar11;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar6);
  }
  if (local_5 == '\0') {
    fVar11 = (float10)_param_4 - (float10)*(float *)(param_1 + local_38 * 4);
  }
  else {
    fVar11 = (float10)FUN_004ef93d(*(undefined4 *)(param_1 + local_38 * 4),
                                   *(undefined4 *)(param_1 + (int)local_10 * 4));
    fVar11 = (float10)_param_4 - fVar11;
  }
  return fVar11;
}


