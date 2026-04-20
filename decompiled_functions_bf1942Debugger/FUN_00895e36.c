/*
 * Program: BF1942_r.exe
 * Function: FUN_00895e36
 * Entry: 00895e36
 * Naming: address-based
 */


void FUN_00895e36(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  int *piVar10;
  float10 fVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  undefined1 local_30 [8];
  undefined1 local_28;
  int local_20;
  undefined1 local_1c;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar3 = param_2;
  iVar2 = param_1;
  local_10 = (*(int *)(in_ECX + 0x214) == 1) + 1;
  local_c = in_ECX;
  local_8 = (**(code **)(*DAT_00d35248 + 0x8c))(*(int *)(in_ECX + 0x214));
  *(float *)(param_1 + 0x44) = (float)local_8;
  iVar6 = (**(code **)(*DAT_00d35248 + 0x8c))(local_10);
  *(float *)(param_2 + 0x44) = (float)iVar6;
  iVar6 = (**(code **)(*DAT_00d35248 + 0x90))(*(undefined4 *)(in_ECX + 0x214));
  *(float *)(param_1 + 0x48) = (float)iVar6;
  iVar6 = (**(code **)(*DAT_00d35248 + 0x90))(local_10);
  *(float *)(param_2 + 0x48) = (float)iVar6;
  fVar11 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  *(float *)(param_1 + 0x4c) = (float)fVar11;
  fVar11 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  *(float *)(param_2 + 0x4c) = (float)fVar11;
  iVar6 = *(int *)(in_ECX + 0x138);
  if (iVar6 == *(int *)(in_ECX + 0x130)) {
    fVar11 = (float10)0;
  }
  else {
    fVar11 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    fVar11 = fVar11 - (float10)*(float *)(iVar6 + 8);
  }
  *(float *)(param_1 + 0x50) = (float)fVar11;
  *(undefined4 *)(param_2 + 0x50) = 0;
  fVar1 = (float)*(int *)(in_ECX + 0x24c);
  if (*(int *)(in_ECX + 0x24c) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x54) = fVar1;
  fVar1 = (float)*(int *)(in_ECX + 0x240);
  if (*(int *)(in_ECX + 0x240) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x58) = fVar1;
  param_1._3_1_ = (char)((uint)iVar6 >> 0x18);
  *(undefined4 *)(iVar2 + 0x5c) = 0;
  local_28 = param_1._3_1_;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(iVar2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(iVar2 + 100) = 0;
  *(undefined4 *)(param_2 + 100) = 0;
  *(undefined4 *)(iVar2 + 0xac) = 0;
  *(undefined4 *)(param_2 + 0xac) = 0;
  *(undefined4 *)(iVar2 + 0xa8) = 0;
  *(undefined4 *)(param_2 + 0xa8) = 0;
  *(undefined4 *)(param_2 + 0xb4) = 0;
  *(undefined4 *)(iVar2 + 0xb4) = 0;
  *(undefined4 *)(iVar2 + 0xb0) = 0;
  *(undefined4 *)(param_2 + 0xb0) = 0;
  *(undefined4 *)(iVar2 + 0xb8) = 0;
  *(undefined4 *)(param_2 + 0xb8) = 0;
  FUN_00619e62();
  local_1c = param_1._3_1_;
  FUN_00619e62();
  FUN_007ff5c1();
  local_10 = FUN_007ff5c7();
  param_1 = iVar6;
  for (piVar10 = *(int **)(local_10 + 4); piVar10 != *(int **)(local_10 + 8); piVar10 = piVar10 + 1)
  {
    iVar6 = (**(code **)(*(int *)*piVar10 + 4))();
    if (iVar6 == 0) {
      iVar6 = *(int *)(*piVar10 + 0x70 + *(int *)(local_c + 0x214) * 4);
      if (iVar6 == 0) {
        param_2 = iVar2;
        *(float *)(iVar2 + 0x5c) = *(float *)(iVar2 + 0x5c) + 1.0;
        *(float *)(iVar3 + 100) = *(float *)(iVar3 + 100) + 1.0;
        bVar4 = (**(code **)(*(int *)*piVar10 + 0x2c))(1,*(undefined4 *)(local_c + 0x214));
        param_1 = (uint)bVar4 << 0x18;
        if (bVar4 == 0) {
          *(float *)(iVar2 + 0xb0) = *(float *)(iVar2 + 0xb0) + 1.0;
          *(float *)(iVar3 + 0xb8) = *(float *)(iVar3 + 0xb8) + 1.0;
        }
        else {
          *(float *)(iVar2 + 0xac) = *(float *)(iVar2 + 0xac) + 1.0;
          *(float *)(iVar3 + 0xb4) = *(float *)(iVar3 + 0xb4) + 1.0;
        }
      }
      else if (iVar6 == 1) {
        *(float *)(iVar2 + 100) = *(float *)(iVar2 + 100) + 1.0;
        *(float *)(iVar3 + 0x5c) = *(float *)(iVar3 + 0x5c) + 1.0;
        bVar4 = (**(code **)(*(int *)*piVar10 + 0x2c))(0,*(undefined4 *)(local_c + 0x214));
        param_1 = (uint)bVar4 << 0x18;
        param_2 = iVar3;
        if (bVar4 == 0) {
          *(float *)(iVar3 + 0xb0) = *(float *)(iVar3 + 0xb0) + 1.0;
          *(float *)(iVar2 + 0xb8) = *(float *)(iVar2 + 0xb8) + 1.0;
        }
        else {
          *(float *)(iVar3 + 0xac) = *(float *)(iVar3 + 0xac) + 1.0;
          *(float *)(iVar2 + 0xb4) = *(float *)(iVar2 + 0xb4) + 1.0;
        }
      }
      else if (iVar6 == 2) {
        *(float *)(iVar2 + 0x60) = *(float *)(iVar2 + 0x60) + 1.0;
        *(float *)(iVar3 + 0x60) = *(float *)(iVar3 + 0x60) + 1.0;
        cVar5 = (**(code **)(*(int *)*piVar10 + 0x34))(0,*(undefined4 *)(local_c + 0x214));
        if (cVar5 != '\0') {
          *(float *)(iVar2 + 0xa8) = *(float *)(iVar2 + 0xa8) + 1.0;
        }
        cVar5 = (**(code **)(*(int *)*piVar10 + 0x34))(1,*(undefined4 *)(local_c + 0x214));
        if (cVar5 != '\0') {
          *(float *)(iVar3 + 0xa8) = *(float *)(iVar3 + 0xa8) + 1.0;
        }
        param_2 = 0;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,"AIStrategic\\SAI.cpp");
        local_8 = *(int *)(*piVar10 + 0xec);
        iVar7 = FUN_006018db(0,local_4c,0x9db,local_68);
        iVar6 = *(int *)(local_c + 0x214);
        pcVar14 = " ";
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*piVar10 + 0x140);
        pcVar13 = " ";
        iVar12 = local_8;
        pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar7 + 0x40),"UNKNOWN ");
        pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar12);
        pbVar8 = std::operator<<(pbVar8,pcVar13);
        pbVar8 = std::operator<<(pbVar8,pbVar9);
        pbVar8 = std::operator<<(pbVar8,pcVar14);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar6);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      }
    }
    iVar6 = FUN_00830fd7(*(undefined4 *)(local_c + 0x214));
    if (0 < iVar6) {
      FUN_00830e13(*(undefined4 *)(local_c + 0x214));
      local_8 = *(int *)(*piVar10 + 0xec);
      FUN_00619f56(local_30,&local_8);
    }
    if (param_2 != 0) {
      cVar5 = (**(code **)(*(int *)*piVar10 + 0x3c))(1);
      if ((cVar5 != '\0') &&
         (*(float *)(param_2 + 0x68) = *(float *)(param_2 + 0x68) + 1.0, param_1._3_1_ != '\0')) {
        *(float *)(param_2 + 0x94) = *(float *)(param_2 + 0x94) + 1.0;
      }
      cVar5 = (**(code **)(*(int *)*piVar10 + 0x3c))(3);
      if ((cVar5 != '\0') &&
         (*(float *)(param_2 + 0x6c) = *(float *)(param_2 + 0x6c) + 1.0, param_1._3_1_ != '\0')) {
        *(float *)(param_2 + 0x98) = *(float *)(param_2 + 0x98) + 1.0;
      }
      cVar5 = (**(code **)(*(int *)*piVar10 + 0x3c))(4);
      if ((cVar5 != '\0') &&
         (*(float *)(param_2 + 0x70) = *(float *)(param_2 + 0x70) + 1.0, param_1._3_1_ != '\0')) {
        *(float *)(param_2 + 0x9c) = *(float *)(param_2 + 0x9c) + 1.0;
      }
      cVar5 = (**(code **)(*(int *)*piVar10 + 0x3c))(2);
      if ((cVar5 != '\0') &&
         (*(float *)(param_2 + 0x74) = *(float *)(param_2 + 0x74) + 1.0, param_1._3_1_ != '\0')) {
        *(float *)(param_2 + 0xa0) = *(float *)(param_2 + 0xa0) + 1.0;
      }
      cVar5 = (**(code **)(*(int *)*piVar10 + 0x3c))(5);
      if ((cVar5 != '\0') &&
         (*(float *)(param_2 + 0x78) = *(float *)(param_2 + 0x78) + 1.0, param_1._3_1_ != '\0')) {
        *(float *)(param_2 + 0xa4) = *(float *)(param_2 + 0xa4) + 1.0;
      }
      cVar5 = (**(code **)(*(int *)*piVar10 + 0x3c))(0xf);
      if (cVar5 != '\0') {
        *(float *)(param_2 + 0x7c) = *(float *)(param_2 + 0x7c) + 1.0;
      }
      cVar5 = (**(code **)(*(int *)*piVar10 + 0x3c))(0xc);
      if (cVar5 != '\0') {
        *(float *)(param_2 + 0x80) = *(float *)(param_2 + 0x80) + 1.0;
      }
      cVar5 = (**(code **)(*(int *)*piVar10 + 0x3c))(0xf);
      if (cVar5 != '\0') {
        *(float *)(param_2 + 0x7c) = *(float *)(param_2 + 0x7c) + 1.0;
      }
      cVar5 = (**(code **)(*(int *)*piVar10 + 0x3c))(0xc);
      if (cVar5 != '\0') {
        *(float *)(param_2 + 0x80) = *(float *)(param_2 + 0x80) + 1.0;
      }
      cVar5 = (**(code **)(*(int *)*piVar10 + 0x3c))(0x11);
      if (cVar5 != '\0') {
        *(float *)(param_2 + 0x84) = *(float *)(param_2 + 0x84) + 1.0;
      }
      cVar5 = (**(code **)(*(int *)*piVar10 + 0x3c))(0x12);
      if (cVar5 != '\0') {
        *(float *)(param_2 + 0x88) = *(float *)(param_2 + 0x88) + 1.0;
      }
      cVar5 = (**(code **)(*(int *)*piVar10 + 0x3c))(0x13);
      if (cVar5 != '\0') {
        *(float *)(param_2 + 0x8c) = *(float *)(param_2 + 0x8c) + 1.0;
      }
      cVar5 = (**(code **)(*(int *)*piVar10 + 0x3c))(0x14);
      if (cVar5 != '\0') {
        *(float *)(param_2 + 0x90) = *(float *)(param_2 + 0x90) + 1.0;
      }
    }
  }
  fVar1 = (float)local_20;
  if (local_20 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(iVar3 + 0x54) = fVar1;
  fVar1 = (float)local_14;
  if (local_14 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(iVar3 + 0x58) = fVar1;
  FUN_0061a523();
  FUN_0061a523();
  return;
}


