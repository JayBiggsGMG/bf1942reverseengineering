/*
 * Program: BF1942_r.exe
 * Function: FUN_00514519
 * Entry: 00514519
 * Naming: address-based
 */


void FUN_00514519(int *param_1,char param_2)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int *piVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar18;
  int *in_ECX;
  float10 fVar19;
  char *pcVar20;
  char *pcVar21;
  char *pcVar22;
  char *pcVar23;
  undefined4 uVar24;
  undefined1 local_d4 [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int *local_1c;
  float local_18;
  float local_14;
  float local_10;
  int *local_c;
  int *local_8;
  
  piVar5 = param_1;
  local_1c = param_1;
  if (*(char *)((int)param_1 + 0xa9) == '\0') {
    return;
  }
  *(char *)((int)param_1 + 0xa9) = '\0';
  if (param_2 == '\0') {
    uVar24 = 4;
  }
  else {
    uVar24 = 5;
  }
  local_8 = in_ECX;
  (**(code **)(*in_ECX + 0x68))(param_1,uVar24,0,0xffffffff,0xffffffff);
  if (((char)param_1[0x5c] == '\x01') &&
     (iVar7 = (**(code **)(*param_1 + 0x44))(), in_ECX[0x155] != iVar7)) {
    piVar8 = (int *)FUN_0050cb1a();
    iVar7 = *in_ECX;
    uVar24 = (**(code **)(*piVar8 + 0x14))(7,param_1,param_1[0x26],1);
    (**(code **)(iVar7 + 0x44))(uVar24);
  }
  iVar7 = (**(code **)(*param_1 + 0x38))();
  (**(code **)(**(int **)(iVar7 + 0x60) + 0x38))();
  fVar19 = (float10)thunk_FUN_00428c37();
  fVar19 = (float10)thunk_FUN_004273e3((float)fVar19);
  if (fVar19 <= (float10)0.05) {
    piVar8 = (int *)(**(code **)(*param_1 + 0x38))();
    iVar7 = *(int *)param_1[0x29];
    uVar24 = (**(code **)(*piVar8 + 0x3c))();
    (**(code **)(iVar7 + 0x40))(uVar24);
  }
  else {
    thunk_FUN_0042aa27();
    iVar7 = (**(code **)(*param_1 + 0x38))();
    piVar8 = *(int **)(iVar7 + 0x60);
    piVar9 = (int *)(**(code **)(*param_1 + 0x38))();
    iVar7 = (**(code **)(*param_1 + 0x38))();
    piVar13 = *(int **)(iVar7 + 0x60);
    local_c = (int *)(**(code **)(*param_1 + 0x38))();
    local_40 = 0;
    local_3c = 0x3f800000;
    local_38 = 0;
    pfVar10 = (float *)(**(code **)(*piVar8 + 0x38))();
    pfVar11 = (float *)(**(code **)(*piVar9 + 0x34))();
    local_34 = *pfVar11 + *pfVar10;
    local_30 = pfVar11[1] + pfVar10[1];
    local_2c = pfVar11[2] + pfVar10[2];
    pfVar10 = (float *)(**(code **)(*piVar13 + 0x38))();
    local_28 = *pfVar10 * 0.25;
    local_24 = pfVar10[1] * 0.25;
    local_20 = pfVar10[2] * 0.25;
    pfVar10 = (float *)(**(code **)(*local_c + 0x34))();
    local_18 = *pfVar10 - local_28;
    local_14 = pfVar10[1] - local_24;
    local_10 = pfVar10[2] - local_20;
    FUN_0050fa2d(&local_34,&local_40);
    (**(code **)(*(int *)param_1[0x29] + 0x40))(local_d4);
  }
  if ((param_1[0x26] != 0) &&
     (iVar7 = (**(code **)(**(int **)(param_1[0x26] + 0x4c) + 0xc))(), iVar7 == 0x9493)) {
    uVar24 = (**(code **)(*(int *)param_1[0x26] + 0x100))();
    iVar7 = (**(code **)(*DAT_00c285d4 + 0x20))(uVar24);
    if (iVar7 == 0) {
      iVar7 = (**(code **)(*DAT_00c285d4 + 0x24))(uVar24);
    }
    (**(code **)(*(int *)param_1[0x26] + 0xfc))();
    if ((iVar7 != 0) &&
       (iVar15 = param_1[0x26], iVar12 = (**(code **)(*param_1 + 0x38))(), iVar15 != iVar12)) {
      (**(code **)(*in_ECX + 0x54))(iVar7);
    }
  }
  piVar13 = (int *)(**(code **)(*param_1 + 0x38))();
  piVar8 = (int *)param_1[0x26];
  (**(code **)(*piVar13 + 0x98))(5,0);
  (**(code **)(*piVar13 + 0x98))(3,0);
  FUN_0057ec73(1,piVar13);
  (**(code **)(*in_ECX + 0x70))(param_1,0);
  (**(code **)(*in_ECX + 0x6c))(param_1,param_1[0x29],1,0);
  if (((in_ECX[0x16] != 2) && (in_ECX[0x16] != 5)) &&
     (iVar7 = (**(code **)(*(int *)piVar8[0x13] + 0xc))(), iVar7 == 0x9493)) {
    piVar13 = (int *)(**(code **)(*piVar8 + 0x24))(0xc4a4,0xc4a4);
    if ((piVar13 != (int *)0x0) && (cVar6 = (**(code **)(*piVar13 + 200))(), cVar6 == '\0')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_78,"BFMultiPlayer\\ServerGameLogic.cpp");
      iVar7 = FUN_006018db(0,local_78,0x5a3,local_5c);
      pbVar14 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                FUN_00601cbf(local_94,"setting hitpoints to -1");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),pbVar14);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      local_18 = 0.0;
      local_14 = 0.0;
      local_10 = 0.0;
      iVar7 = in_ECX[0x51];
      fVar19 = (float10)(**(code **)(*piVar13 + 0x1c))
                                  (0xffffffff,0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1);
      (**(code **)(iVar7 + 0xf4))(piVar8,(float)(fVar19 + (float10)100000.0));
      in_ECX = local_8;
    }
    cVar6 = (**(code **)(*param_1 + 0x50))();
    if (cVar6 == '\0') {
      FUN_0056e39a(0);
    }
  }
  if (*(char *)((int)in_ECX + 0x299) == '\x01') {
    if ((float)in_ECX[0xa8] < (float)in_ECX[0xaa] == ((float)in_ECX[0xa8] == (float)in_ECX[0xaa])) {
      _param_2 = (float)in_ECX[0xa8];
    }
    else {
      _param_2 = (float)in_ECX[0xab] + (float)in_ECX[0xa9] + (float)in_ECX[0xa8];
    }
    fVar19 = (float10)FUN_0050c9af((float)param_1[0x76] * (float)in_ECX[0x17d]);
    fVar2 = (float)in_ECX[0xab];
    fVar3 = (float)in_ECX[0xaa];
    param_1[0x76] = 0;
    fVar2 = (float)(((float10)fVar2 + (float10)fVar3) * fVar19 + (float10)_param_2);
    local_8 = (int *)(**(code **)(*DAT_00c285dc + 0x2c))();
    puVar4 = (undefined4 *)local_8[1];
    if (puVar4 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    else {
      param_1 = (int *)*puVar4;
    }
    if (param_1 != puVar4) {
      do {
        iVar7 = thunk_FUN_004204e0();
        puVar1 = (uint *)(iVar7 + 0x1d0);
        local_c = (int *)*puVar1;
        piVar8 = (int *)(**(code **)(*piVar5 + 0x44))();
        if (local_c == piVar8) {
          *puVar1 = *puVar1 & 0xff;
        }
        param_1 = (int *)*param_1;
      } while (param_1 != (undefined4 *)local_8[1]);
    }
  }
  else {
    fVar2 = (float)in_ECX[0xa7];
  }
  if (fVar2 <= 127.0) {
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
  }
  else {
    fVar2 = 127.0;
  }
  piVar5[0x30] = (int)fVar2;
  iVar7 = in_ECX[4];
  if ((iVar7 == 2) || (iVar7 == 4)) {
    if ((in_ECX[0x16] != 2) && (in_ECX[0x16] != 5)) {
      if (*(int *)(DAT_00c1c248 + 0x218) == 0) {
        cVar6 = (**(code **)(*piVar5 + 0x58))();
        iVar7 = *DAT_00c24f28;
        if (cVar6 == '\0') {
          iVar15 = piVar5[0x2b];
          iVar7 = (**(code **)(iVar7 + 0x10))(iVar15);
          (**(code **)(*DAT_00c24f28 + 0x10))(piVar5[0x2b],*(int *)(iVar7 + 0x48) - in_ECX[0xa5]);
          FUN_004feac2(iVar15);
          goto LAB_00514aba;
        }
      }
      else {
        iVar7 = *DAT_00c24f28;
      }
      uVar24 = 1;
      (**(code **)(iVar7 + 0x10))(piVar5[0x2b],1);
      FUN_004fead4(uVar24);
    }
  }
  else if (((iVar7 == 5) && (in_ECX[0x16] != 2)) && (in_ECX[0x16] != 5)) {
    if (piVar5[0x2b] == *(int *)(DAT_00c3af1c + 0x28)) {
      cVar6 = *(char *)(DAT_00c3af1c + 0x2c);
    }
    else {
      cVar6 = *(char *)(DAT_00c3af1c + 0x2d);
    }
    if (cVar6 != '\0') {
      *(int *)(&DAT_00c278ec + piVar5[0x2b] * 4) =
           *(int *)(&DAT_00c278ec + piVar5[0x2b] * 4) - in_ECX[0xa5];
    }
  }
LAB_00514aba:
  if (((char)in_ECX[0x1b] == '\0') || (cVar6 = (**(code **)(*piVar5 + 0x58))(), cVar6 == '\0')) {
    if ((in_ECX[0x16] != 2) && ((in_ECX[0x16] != 5 && ((char)in_ECX[0x9a] != '\0')))) {
      iVar7 = (**(code **)(*DAT_00c285dc + 0x5c))(2);
      iVar15 = (**(code **)(*DAT_00c285dc + 0x5c))(1);
      iVar7 = abs(iVar15 - iVar7);
      if (1 < iVar7) {
        iVar7 = *in_ECX;
        uVar24 = (**(code **)(*DAT_00c285dc + 0x60))(in_ECX[0xe1],in_ECX[0xe2]);
        (**(code **)(iVar7 + 0x140))(piVar5,uVar24);
      }
    }
  }
  else {
    iVar7 = *DAT_00d34a3c;
    uVar24 = (**(code **)(*piVar5 + 0x44))();
    (**(code **)(iVar7 + 0x2c))(uVar24);
    if (((in_ECX[0x16] != 2) && (in_ECX[0x16] != 5)) &&
       ((uint)(in_ECX[0x15d] + in_ECX[7]) < (uint)in_ECX[6])) {
      iVar7 = piVar5[0x2b];
      iVar15 = (**(code **)(*DAT_00c285dc + 0x60))(in_ECX[0xe1],in_ECX[0xe2]);
      if (iVar7 != iVar15) {
        iVar15 = *DAT_00d23874;
        uVar24 = (**(code **)(*piVar5 + 0x44))();
        (**(code **)(iVar15 + 0x10))(uVar24);
        FUN_0050f662(in_ECX[0x15c],&local_1c);
        piVar5[0x31] = 0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_5c,"BFMultiPlayer\\ServerGameLogic.cpp");
        iVar16 = FUN_006018db(0,local_5c,0x607,local_78);
        iVar15 = in_ECX[7];
        pcVar23 = " ";
        iVar12 = in_ECX[6];
        pcVar22 = " ";
        iVar17 = (**(code **)(*piVar5 + 0x44))();
        pcVar21 = " ";
        pbVar14 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (**(code **)(*piVar5 + 0x18))();
        pcVar20 = " ";
        pbVar18 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar16 + 0x40),"XXKKXX: Balancing teams ");
        pbVar18 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar18,iVar7)
        ;
        pbVar18 = std::operator<<(pbVar18,pcVar20);
        pbVar18 = std::operator<<(pbVar18,pbVar14);
        pbVar18 = std::operator<<(pbVar18,pcVar21);
        pbVar18 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                            (pbVar18,iVar17);
        pbVar18 = std::operator<<(pbVar18,pcVar22);
        pbVar18 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                            (pbVar18,iVar12);
        pbVar18 = std::operator<<(pbVar18,pcVar23);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar18,iVar15);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
      }
    }
  }
  return;
}


