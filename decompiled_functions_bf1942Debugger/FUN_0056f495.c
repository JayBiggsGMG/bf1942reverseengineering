/*
 * Program: BF1942_r.exe
 * Function: FUN_0056f495
 * Entry: 0056f495
 * Naming: address-based
 */


void FUN_0056f495(float param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int *in_ECX;
  int iVar11;
  undefined4 *puVar12;
  float fVar13;
  undefined4 uVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  uint local_1c;
  int local_18;
  int *local_14;
  uint local_c;
  float local_8;
  
  thunk_FUN_0049c0f6("handleFrameUpdate_soldier",&DAT_00bfca88);
  if ((char)in_ECX[0xa4] != '\0') {
    FUN_0056dfa9(param_1);
  }
  if ((DAT_00c3af28 != '\0') &&
     (piVar3 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))(2), piVar3 != (int *)0x0)) {
    local_8 = 0.0;
    cVar2 = (**(code **)(*piVar3 + 0x28))(0x3f);
    if (cVar2 != '\0') {
      local_8 = -1.0;
    }
    cVar2 = (**(code **)(*piVar3 + 0x28))(0x40);
    if (cVar2 != '\0') {
      local_8 = 1.0;
    }
    cVar2 = (**(code **)(*piVar3 + 0x28))(0x41);
    if (cVar2 != '\0') {
      local_8 = -3.0;
    }
    cVar2 = (**(code **)(*piVar3 + 0x28))(0x42);
    if (cVar2 != '\0') {
      local_8 = 3.0;
    }
    if (local_8 != 0.0) {
      fVar13 = local_8 * param_1;
      local_8 = fVar13;
      if ((char)in_ECX[0xa4] == '\0') {
        FUN_006afefc(fVar13,0);
        fVar13 = 0.0;
        fVar1 = local_8;
      }
      else {
        fVar1 = 0.0;
      }
      FUN_006afefc(fVar1,fVar13);
    }
  }
  if (((*(byte *)(in_ECX + 1) & 1) != 0) || (local_8 = (float)FUN_006ae1e5(), local_8 == 0.0))
  goto LAB_0056fa36;
  if (in_ECX[0x16b] == 0) {
    if (0.0 < (float)in_ECX[0x168]) {
      fVar13 = (float)in_ECX[0x168] - param_1;
      in_ECX[0x168] = (int)fVar13;
      if (fVar13 < 0.0 != (fVar13 == 0.0)) {
        in_ECX[0x168] = 0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_38,"FaceLook");
        FUN_0056b222(local_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      }
    }
  }
  else {
    fVar13 = (float)in_ECX[0x168] - param_1;
    in_ECX[0x168] = (int)fVar13;
    if (fVar13 < 0.0 != (fVar13 == 0.0)) {
      if ((int *)in_ECX[0x16a] == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)in_ECX[0x16a];
      }
      uVar8 = *(undefined4 *)(iVar4 + 8);
      FUN_0056e0de();
      iVar4 = FUN_006ae1eb(uVar8);
      if (iVar4 == -1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_54,"WorldObjTemplBF\\BFSoldier.cpp");
        iVar4 = FUN_006018db(1,local_54,0x6c0,local_38);
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),"speak symbol not found:");
        std::operator<<(pbVar5,(char)uVar8);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      }
      else {
        FUN_0056b1eb(iVar4);
        in_ECX[0x168] = 0x3dcccccd;
      }
      if (in_ECX[0x16b] == 0) {
        in_ECX[0x168] = 0x3f000000;
      }
    }
  }
  iVar4 = in_ECX[0x13];
  local_14 = (int *)0x0;
  if (in_ECX[0xfa] != -1) {
    local_14 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]);
  }
  iVar11 = *(int *)(iVar4 + 0x328);
  local_1c = (uint)((char)in_ECX[0xa4] != '\0');
  local_18 = -1;
  local_c = FUN_006afde3();
  if ((local_c & 0x20) == 0) {
    if ((local_c & 0x40) != 0) {
      iVar11 = *(int *)(iVar4 + 0x330);
    }
  }
  else {
    iVar11 = *(int *)(iVar4 + 0x32c);
  }
  cVar2 = FUN_0056a4bd();
  iVar7 = iVar11;
  if (((((cVar2 != '\0') && (in_ECX[0x50] != 0)) && (in_ECX[0xfe] == 0)) &&
      ((in_ECX[0x14] == 0 && (iVar6 = FUN_006ae542(), iVar6 != *(int *)(iVar4 + 0x294))))) &&
     ((local_c & 8) == 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    if ((undefined4 *)in_ECX[0x4f] == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)0x0;
    }
    else {
      puVar12 = *(undefined4 **)in_ECX[0x4f];
    }
    for (; puVar12 != (undefined4 *)in_ECX[0x4f]; puVar12 = (undefined4 *)*puVar12) {
      cVar2 = FUN_005cc508(local_54,local_c,*(undefined2 *)((int)in_ECX + 0x416));
      if ((cVar2 != '\0') && (iVar7 = FUN_006b0827(local_54,1), -1 < iVar7)) {
        if (in_ECX[0x51] == -1) {
          in_ECX[0x51] = iVar11;
        }
        goto LAB_0056f80d;
      }
    }
    iVar4 = in_ECX[0x51];
    iVar7 = iVar11;
    if (iVar4 != -1) {
      in_ECX[0x51] = -1;
      iVar7 = iVar4;
    }
LAB_0056f80d:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  in_ECX[200] = iVar7;
  if (((char)in_ECX[0xa4] == '\0') || ((*(byte *)(in_ECX + 1) & 2) == 0)) {
    local_8 = 0.0;
    do {
      local_c = local_1c;
      if (((char)in_ECX[0xa4] != '\0') && (local_8 == 0.0)) {
        local_c = 0x3a;
      }
      iVar4 = FUN_006b0ead(0);
      if (-1 < iVar4) {
        local_18 = iVar4;
      }
      if ((in_ECX[0xf4] != -1) && (iVar4 = FUN_006ae542(), iVar4 != in_ECX[0xf4])) {
        in_ECX[0xf4] = -1;
      }
      iVar4 = FUN_006b0ead(1);
      if ((-1 < iVar4) && (iVar4 = FUN_006ae542(), in_ECX[0xf4] != iVar4)) {
        iVar4 = FUN_006ae542();
        in_ECX[0xf4] = iVar4;
      }
      if (local_8 == 1.4013e-45) {
        in_ECX[0xd1] = in_ECX[0xbc];
      }
      if (local_14 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
        FUN_006b0f00(param_1,local_c,local_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      }
      else {
        uVar8 = (**(code **)(*(int *)local_14[0x13] + 0x14))();
        FUN_006b0f00(param_1,local_c,uVar8);
      }
      local_8 = (float)((int)local_8 + 1);
    } while ((int)local_8 < 2);
    if ((-1 < local_18) && (in_ECX[0x16b] == 0)) {
      FUN_0056b1eb(local_18);
    }
  }
  FUN_0056b907();
  uVar9 = FUN_006afde3();
  piVar3 = local_14;
  if (local_14 != (int *)0x0) {
    piVar10 = (int *)(**(code **)(*local_14 + 8))(0xc49c);
    if ((uVar9 & 2) == 0) {
      (**(code **)(*piVar10 + 0x24))();
      if ((char)in_ECX[0xa4] != '\0') {
        (**(code **)(*in_ECX + 0x28))(2,0);
      }
      iVar4 = piVar3[0x13];
      cVar2 = (**(code **)(*piVar3 + 0xf8))();
      if ((cVar2 == '\0') || (*(char *)(iVar4 + 0x3d8) == '\0')) {
        if ((0.0 < *(float *)(iVar4 + 0x3dc)) && ((char)in_ECX[0xa4] != '\0')) {
          (**(code **)(*in_ECX + 0x28))(2,0);
          uVar14 = 0;
          uVar8 = 2;
          goto LAB_0056fa1e;
        }
      }
      else if ((char)in_ECX[0xa4] != '\0') {
        (**(code **)(*in_ECX + 0x28))(0,2);
        uVar14 = 2;
        uVar8 = 0;
LAB_0056fa1e:
        iVar4 = *piVar3;
        goto LAB_0056fa22;
      }
    }
    else {
      (**(code **)(*piVar10 + 0x28))();
      if ((char)in_ECX[0xa4] != '\0') {
        iVar4 = *in_ECX;
        uVar14 = 2;
        uVar8 = 0;
LAB_0056fa22:
        (**(code **)(iVar4 + 0x28))(uVar8,uVar14);
      }
    }
  }
  if (in_ECX[0x14] == 0) {
    FUN_006ad236();
  }
LAB_0056fa36:
  thunk_FUN_0049c128();
  return;
}


