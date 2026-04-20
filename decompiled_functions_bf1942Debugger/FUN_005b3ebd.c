/*
 * Program: BF1942_r.exe
 * Function: FUN_005b3ebd
 * Entry: 005b3ebd
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b3ebd(int *param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined1 *puVar10;
  int *in_ECX;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  float10 fVar15;
  undefined4 local_f4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  int *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c [4];
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (in_ECX[0x6d] == 0) goto LAB_005b45e2;
  local_14 = in_ECX[0x13];
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_2c = FUN_0057b6bd();
  local_7c = *(int **)(local_2c + 0x60);
  thunk_FUN_0042aa27();
  if (param_3 == (int *)0xffffffff) {
    pfVar9 = local_6c;
    for (iVar11 = 0x10; iVar7 = local_14, iVar11 != 0; iVar11 = iVar11 + -1) {
      *pfVar9 = *param_2;
      param_2 = param_2 + 1;
      pfVar9 = pfVar9 + 1;
    }
  }
  else {
    puVar5 = (undefined4 *)thunk_FUN_0041d2fd();
    puVar14 = local_f4;
    for (iVar11 = 0x10; iVar7 = local_14, iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar14 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar14 = puVar14 + 1;
    }
    thunk_FUN_0042d6eb();
    thunk_FUN_0042ab8a(local_f4,param_2);
  }
  fVar1 = *(float *)(iVar7 + 0x4e4);
  local_18 = local_44 * fVar1;
  if (*(char *)(iVar7 + 0x52f) == '\0') {
    local_1c = local_48 * fVar1;
    local_20 = local_4c;
  }
  else {
    local_24 = local_48 * fVar1;
    local_20 = local_4c * fVar1;
    fVar1 = (float)in_ECX[0x9a];
    local_18 = local_18 * fVar1;
    local_1c = local_24 * fVar1;
    local_10 = local_20;
  }
  local_20 = local_20 * fVar1;
  if (0.01 < (float)in_ECX[0x6a]) {
    iVar11 = (**(code **)(*DAT_00c06104 + 0xa0))();
    fVar1 = (float)in_ECX[0x6a];
    uVar12 = iVar11 + (int)param_3 & 0x3ff;
    in_ECX[0x9d] = *(int *)(&DAT_00bfcb10 + uVar12 * 4) + uVar12 & 0x7fffffff;
    local_24 = (float)in_ECX[0x6a];
    fVar15 = (float10)FUN_005687fa();
    uVar13 = uVar12 + 0x200;
    fVar1 = (float)(((float10)local_24 - (float10)-fVar1) * fVar15 + (float10)-fVar1);
    if (0x400 < uVar13) {
      uVar13 = uVar12 - 0x200;
    }
    local_24 = -(float)in_ECX[0x6a];
    in_ECX[0x9d] = *(int *)(&DAT_00bfcb10 + uVar13 * 4) + uVar13 & 0x7fffffff;
    local_28 = (float)in_ECX[0x6a];
    fVar15 = (float10)FUN_005687fa();
    fVar15 = ((float10)local_28 - (float10)local_24) * fVar15 + (float10)local_24;
    fVar2 = *(float *)(local_14 + 0x4e4) * 0.01;
    local_24 = local_58 * fVar2;
    fVar3 = *(float *)(local_14 + 0x4e4) * 0.01;
    local_28 = local_6c[1] * fVar3;
    local_20 = (float)((float10)(local_6c[0] * fVar3) * fVar15 +
                      (float10)(local_5c * fVar2 * fVar1 + local_20));
    local_1c = (float)((float10)(local_1c + local_24 * fVar1) + (float10)local_28 * fVar15);
    local_18 = (float)((float10)(local_18 + local_54 * fVar2 * fVar1) +
                      (float10)(local_6c[2] * fVar3) * fVar15);
    iVar7 = local_14;
  }
  local_10 = 0.0;
  local_78 = *(undefined4 *)(iVar7 + 0x4d8);
  local_c = 0.0;
  local_74 = *(undefined4 *)(iVar7 + 0x4dc);
  local_8 = 0.0;
  local_70 = *(undefined4 *)(iVar7 + 0x4e0);
  cVar4 = thunk_FUN_0046e1a8(&local_10);
  if (cVar4 == '\0') {
    thunk_FUN_0046e40e(local_14 + 0x4d8,&local_78);
  }
  if (param_3 == (int *)0xffffffff) {
    fVar1 = *(float *)(local_14 + 0x370);
    fVar2 = *(float *)(local_14 + 0x36c);
    local_10 = local_5c * fVar2 + local_4c * fVar1 + local_3c;
    local_c = local_48 * fVar1 + local_38 + local_58 * fVar2;
    local_34 = local_34 + local_44 * fVar1 + local_54 * fVar2;
    fVar1 = *(float *)(local_14 + 0x368);
  }
  else {
    iVar11 = *(int *)(local_14 + 0x378);
    iVar7 = (int)param_3 * 0xc;
    fVar2 = *(float *)(iVar11 + 8 + iVar7) + *(float *)(local_14 + 0x370);
    fVar1 = *(float *)(iVar11 + 4 + iVar7) + *(float *)(local_14 + 0x36c);
    local_10 = local_5c * fVar1 + local_4c * fVar2 + local_3c;
    local_c = local_48 * fVar2 + local_38 + local_58 * fVar1;
    local_34 = local_34 + local_44 * fVar2 + local_54 * fVar1;
    fVar1 = *(float *)(local_14 + 0x368) + *(float *)(iVar7 + iVar11);
  }
  local_3c = local_6c[0] * fVar1 + local_10;
  local_38 = local_c + local_6c[1] * fVar1;
  local_34 = local_34 + local_6c[2] * fVar1;
  local_10 = local_3c;
  local_c = local_38;
  local_8 = local_34;
  iVar11 = thunk_FUN_0049cdff();
  if (iVar11 != 0) {
    (**(code **)(**(int **)(in_ECX[0x75] + (int)param_3 * 4) + 0x98))(0,param_1);
  }
  iVar11 = thunk_FUN_0049cdff();
  if (iVar11 != 0) {
    uVar12 = thunk_FUN_0049cdff();
    if (param_3 < uVar12) {
      puVar5 = (undefined4 *)(in_ECX[0x79] + (int)param_3 * 4);
    }
    else {
      if (param_3 != (int *)0xffffffff) goto LAB_005b42e2;
      puVar5 = (undefined4 *)in_ECX[0x79];
    }
    (**(code **)(*(int *)*puVar5 + 0x28))(0,2);
  }
LAB_005b42e2:
  iVar11 = (**(code **)(*(int *)in_ECX[0x6d] + 0xc))();
  if (iVar11 == 0xc4c2) {
    (**(code **)(*param_1 + 0x38))();
    iVar11 = FUN_0057b6bd();
    if (iVar11 == local_2c) {
      piVar6 = (int *)(**(code **)(*DAT_00c06104 + 0x48))
                                (in_ECX[0x6d],local_3c,local_38,local_34,local_4c,local_48,local_44)
      ;
      (**(code **)(*piVar6 + 0x40))(local_6c);
      iVar11 = thunk_FUN_004204e0();
      (**(code **)(*DAT_00c06104 + 0x70))(iVar11,1);
      (**(code **)(*DAT_00c06104 + 0x6c))(iVar11,piVar6,0,1);
      *(float *)(iVar11 + 0xcc) = (float)_DAT_00c4d080;
      iVar7 = thunk_FUN_0042029c();
      *(undefined4 *)(iVar11 + 0x9c) = *(undefined4 *)(iVar7 + 0x48);
    }
  }
  else {
    param_3 = (int *)in_ECX[0x73];
    if (param_3 == (int *)0x0) {
      param_3 = (int *)FUN_005b11b7(in_ECX[0x6d]);
    }
    else {
      iVar11 = *in_ECX;
      uVar8 = thunk_FUN_0042029c();
      (**(code **)(iVar11 + 0x80))(uVar8);
      in_ECX[0x73] = 0;
      thunk_FUN_0042029c();
      cVar4 = FUN_0052129b();
      if (cVar4 != '\0') {
        thunk_FUN_0042029c();
        FUN_00521452();
      }
    }
    (**(code **)(*param_3 + 0x40))(local_6c);
    iVar11 = (**(code **)(*(int *)param_3[0x13] + 0xc))();
    if ((iVar11 == 0x9495) && (param_1 != (int *)0x0)) {
      iVar11 = (**(code **)(*param_1 + 0x44))();
      param_3[0x48] = iVar11;
      param_3[0x51] = param_1[0x2b];
      local_10 = local_3c;
      local_c = local_38;
      local_8 = local_34;
      param_3[0x53] = (int)local_3c;
      param_3[0x54] = (int)local_38;
      param_3[0x55] = (int)local_34;
      param_3[0x57] = *(int *)(local_14 + 0x4e4);
      iVar11 = (**(code **)(*param_1 + 0x38))();
      iVar11 = (**(code **)(**(int **)(iVar11 + 0x4c) + 0xc))();
      if (iVar11 == 0x9493) {
        piVar6 = (int *)in_ECX[0x13];
      }
      else {
        (**(code **)(*param_1 + 0x38))();
        iVar11 = FUN_0057b6bd();
        piVar6 = *(int **)(iVar11 + 0x4c);
      }
      iVar11 = (**(code **)(*piVar6 + 0x1c))();
      param_3[0x56] = iVar11;
      thunk_FUN_004204e0(iVar11);
      thunk_FUN_00423adf(iVar11);
    }
    piVar6 = (int *)thunk_FUN_004202ba();
    if (piVar6 != (int *)0x0) {
      iVar11 = (**(code **)(*piVar6 + 0x34))();
      puVar5 = *(undefined4 **)(iVar11 + 4);
      if (puVar5 == (undefined4 *)0x0) {
        puVar14 = (undefined4 *)0x0;
      }
      else {
        puVar14 = (undefined4 *)*puVar5;
      }
      if (puVar14 != puVar5) {
        do {
          (**(code **)(*(int *)puVar14[2] + 0x30))(param_3[0x12]);
          puVar14 = (undefined4 *)*puVar14;
        } while (puVar14 != *(undefined4 **)(iVar11 + 4));
      }
    }
    piVar6 = (int *)param_3[0x18];
    if (piVar6 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_98,"WorldObjTemplBF\\FireArms.cpp");
      iVar11 = FUN_006018db(4,local_98,0x72e,local_b4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar11 + 0x40),
                      "No physicsNodeComp!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
    }
    else {
      if ((*(char *)(local_14 + 0x3fc) == '\x01') && (local_7c != (int *)0x0)) {
        pfVar9 = (float *)(**(code **)(*local_7c + 0x38))();
        local_20 = local_20 + *pfVar9;
        local_1c = local_1c + pfVar9[1];
        local_18 = local_18 + pfVar9[2];
        fVar15 = (float10)(**(code **)(*DAT_00c285e0 + 0x14))();
        local_1c = (float)((float10)local_1c - ((float10)2.0 / (float10)_DAT_00bfbcc4) * fVar15);
      }
      (**(code **)(*piVar6 + 0x40))(&local_20);
      local_10 = 0.0;
      local_c = 0.0;
      local_8 = 0.0;
      (**(code **)(*piVar6 + 0x50))(&local_10);
      (**(code **)(*piVar6 + 0x44))(&local_78);
    }
    if (DAT_00d34a38 != (int *)0x0) {
      (**(code **)(*DAT_00d34a38 + 0xc))(param_3);
    }
  }
LAB_005b45e2:
  puVar10 = (undefined1 *)thunk_FUN_005b0bb2();
  *puVar10 = 0;
  return;
}


