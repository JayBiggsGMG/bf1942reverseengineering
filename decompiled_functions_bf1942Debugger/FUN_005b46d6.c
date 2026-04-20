/*
 * Program: BF1942_r.exe
 * Function: FUN_005b46d6
 * Entry: 005b46d6
 * Naming: address-based
 */


void FUN_005b46d6(int *param_1)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int *in_ECX;
  undefined4 *puVar11;
  undefined4 local_70 [16];
  float local_30;
  float fStack_2c;
  float fStack_28;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  int *local_c;
  int local_8;
  
  iVar7 = in_ECX[0x13];
  local_8 = iVar7;
  if (((param_1 == (int *)0x0) || (cVar2 = (**(code **)(*param_1 + 0x50))(), cVar2 != '\0')) ||
     (cVar2 = (**(code **)(*param_1 + 0x58))(), cVar2 != '\0')) {
    *(undefined1 *)(in_ECX + 0xb3) = 0;
  }
  else {
    *(undefined1 *)(in_ECX + 0xb3) = 1;
  }
  *(undefined1 *)(in_ECX + 0x95) = 0;
  *(undefined1 *)((int)in_ECX + 0x255) = 0;
  if ((1.0 <= (float)in_ECX[0x9a]) && (*(char *)(iVar7 + 0x52f) == '\0')) {
    pfVar3 = (float *)thunk_FUN_005b0c55();
    if (*pfVar3 < 0.0 == (*pfVar3 == 0.0)) {
      return;
    }
    puVar4 = (undefined4 *)thunk_FUN_005b0c55();
    *puVar4 = *(undefined4 *)(iVar7 + 0x530);
    return;
  }
  if (0.0 < (float)in_ECX[0x88]) {
    *(undefined1 *)(in_ECX + 0xb1) = 1;
    in_ECX[0x87] = (int)param_1;
    return;
  }
  iVar5 = *(int *)(iVar7 + 0x2c8);
  in_ECX[0x87] = 0;
  in_ECX[0x88] = iVar5;
  if (((in_ECX[0x44] != 0) &&
      ((iVar5 = FUN_005b0822(), 0 < **(int **)(iVar5 + 4) ||
       (iVar5 = FUN_005b0822(), **(int **)(iVar5 + 4) == -1)))) &&
     (piVar6 = (int *)(**(code **)(*(int *)in_ECX[0x44] + 0xc))(0), piVar6 != (int *)0x0)) {
    (**(code **)(*piVar6 + 0xc))(0);
    (**(code **)(*piVar6 + 0xc))(5);
    *(undefined1 *)((int)in_ECX + 0x256) = 0;
    in_ECX[0x98] = 0;
    *(undefined1 *)((int)in_ECX + 0x255) = 1;
  }
  if (*(int *)(iVar7 + 0x39c) == 1) {
    iVar7 = FUN_005b0822();
    if (**(int **)(iVar7 + 4) < 1) {
      return;
    }
    iVar7 = FUN_005b0822();
    piVar6 = *(int **)(iVar7 + 4);
    iVar7 = FUN_00921ea8();
    *piVar6 = *piVar6 - iVar7;
    iVar7 = FUN_005b0822();
    if (-1 < **(int **)(iVar7 + 4)) {
      return;
    }
    iVar7 = FUN_005b0822();
    **(undefined4 **)(iVar7 + 4) = 0;
    return;
  }
  if (*(int *)(iVar7 + 0x39c) == 2) {
    if (param_1 == (int *)0x0) {
      return;
    }
    FUN_005b26d0(param_1);
    return;
  }
  if ((((0 < *(int *)(iVar7 + 0x3c8)) && (param_1 != (int *)0x0)) &&
      (cVar2 = (**(code **)(*param_1 + 0x50))(), cVar2 == '\0')) &&
     ((cVar2 = (**(code **)(*param_1 + 0x58))(), cVar2 == '\0' &&
      (piVar6 = (int *)(**(code **)(*param_1 + 0x34))(), piVar6 != (int *)0x0)))) {
    (**(code **)(*piVar6 + 0x44))(*(undefined4 *)(iVar7 + 0x3c8));
  }
  if (in_ECX[0x6d] == 0) {
    return;
  }
  thunk_FUN_0042aa27();
  if (*(char *)(iVar7 + 0x3d0) == '\x01') {
    if (param_1 == (int *)0x0) {
      piVar6 = (int *)thunk_FUN_004202ba();
      if ((piVar6 == (int *)0x0) || (iVar7 = (**(code **)(*piVar6 + 0x3c))(), iVar7 == 0))
      goto LAB_005b490a;
    }
    else {
      (**(code **)(*param_1 + 0x34))();
    }
    piVar6 = (int *)thunk_FUN_00420276();
    puVar4 = (undefined4 *)(**(code **)(*piVar6 + 0x3c))();
  }
  else {
LAB_005b490a:
    puVar4 = (undefined4 *)(**(code **)(*in_ECX + 0x3c))();
  }
  puVar11 = local_70;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar11 = puVar11 + 1;
  }
  iVar7 = FUN_005b0822();
  if ((0 < **(int **)(iVar7 + 4)) || (iVar7 = FUN_005b0822(), **(int **)(iVar7 + 4) == -1)) {
    in_ECX[0xa0] = (int)(3.14 / *(float *)(local_8 + 0x2d0));
    if (*(char *)((int)in_ECX + 0x2c5) == '\0') {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)in_ECX[0x6d] + 0x4c))();
      uVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(this);
      if ((uVar8 == 0) || (iVar7 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c2), iVar7 == 0)) {
        iVar7 = local_8;
        iVar5 = FUN_00574c54();
        if (iVar5 == 0) {
          uVar10 = 0xffffffff;
        }
        else {
          iVar5 = FUN_00574c54();
          if (iVar5 != 1) {
            if (*(char *)(iVar7 + 0x534) == '\0') {
              iVar7 = FUN_005b0822();
              if (**(int **)(iVar7 + 4) != -1) {
                iVar7 = FUN_005b0822();
                uVar8 = FUN_00574c54();
                if ((**(uint **)(iVar7 + 4) < uVar8) && (*(char *)(local_8 + 0x544) == '\0')) {
                  iVar5 = 0;
                  iVar7 = FUN_005b0822();
                  if (0 < **(int **)(iVar7 + 4)) {
                    do {
                      FUN_005b3ebd(param_1,local_70,iVar5);
                      iVar5 = iVar5 + 1;
                      iVar7 = FUN_005b0822();
                    } while (iVar5 < **(int **)(iVar7 + 4));
                  }
                  goto LAB_005b4b60;
                }
              }
              uVar8 = 0;
              iVar7 = FUN_00574c54();
              if (iVar7 != 0) {
                do {
                  FUN_005b3ebd(param_1,local_70,uVar8);
                  uVar8 = uVar8 + 1;
                  uVar9 = FUN_00574c54();
                } while (uVar8 < uVar9);
              }
            }
            else {
              uVar8 = FUN_00574c54();
              if (uVar8 <= *(byte *)((int)in_ECX + 0x2c6)) {
                *(undefined1 *)((int)in_ECX + 0x2c6) = 0;
              }
              FUN_005b3ebd(param_1,local_70,*(undefined1 *)((int)in_ECX + 0x2c6));
              *(char *)((int)in_ECX + 0x2c6) = *(char *)((int)in_ECX + 0x2c6) + '\x01';
            }
            goto LAB_005b4b60;
          }
          uVar10 = 0;
        }
        FUN_005b3ebd(param_1,local_70,uVar10);
      }
      else {
        iVar7 = (**(code **)(*(int *)in_ECX[0x6d] + 0xc))();
        if (iVar7 == 0xc4c2) {
          FUN_0057b6bd();
          iVar7 = thunk_FUN_004204e0();
          iVar5 = thunk_FUN_0042029c();
          *(undefined4 *)(iVar7 + 0x9c) = *(undefined4 *)(iVar5 + 0x48);
        }
      }
    }
LAB_005b4b60:
    piVar6 = (int *)thunk_FUN_005b0c81();
    *piVar6 = in_ECX[0x99];
    if (*(char *)(local_8 + 0x534) == '\0') {
      (**(code **)(*in_ECX + 0x78))();
      while (piVar6 = (int *)thunk_FUN_0042029c(), piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x98))(0,param_1);
      }
    }
    for (puVar4 = (undefined4 *)in_ECX[0x92]; puVar4 != (undefined4 *)in_ECX[0x93];
        puVar4 = puVar4 + 1) {
      (*(code *)**(undefined4 **)*puVar4)();
    }
    iVar7 = FUN_0057b6bd();
    if (0.0 < *(float *)(local_8 + 0x4e8)) {
      local_c = *(int **)(iVar7 + 0x60);
      (**(code **)(*local_c + 0xd4))();
      iVar5 = (**(code **)(*in_ECX + 0x3c))();
      local_20 = -*(float *)(iVar5 + 0x24);
      fStack_28 = *(float *)(local_8 + 0x4e8);
      local_30 = -*(float *)(iVar5 + 0x20) * fStack_28;
      fStack_2c = local_20 * fStack_28;
      fStack_28 = -*(float *)(iVar5 + 0x28) * fStack_28;
      iVar5 = *local_c;
      local_18 = local_30;
      local_14 = fStack_2c;
      local_10 = fStack_28;
      uVar10 = (**(code **)(*in_ECX + 0x34))(&local_30);
      (**(code **)(iVar5 + 0x68))(uVar10);
    }
    fVar1 = *(float *)(local_8 + 0x4ec) + (float)in_ECX[0x6b];
    in_ECX[0x6b] = (int)fVar1;
    if (*(float *)(local_8 + 0x4f4) < fVar1) {
      in_ECX[0x6b] = (int)*(float *)(local_8 + 0x4f4);
    }
    if (*(char *)(local_8 + 0x52f) == '\0') {
      fVar1 = *(float *)(local_8 + 0x4fc) + (float)in_ECX[0x9a];
    }
    else {
      fVar1 = 0.0;
    }
    in_ECX[0x9a] = (int)fVar1;
    if ((((*(char *)(local_8 + 0x52c) != '\0') && (iVar7 != 0)) &&
        (*(int **)(iVar7 + 0x4c) != (int *)0x0)) &&
       (iVar7 = (**(code **)(**(int **)(iVar7 + 0x4c) + 0xc))(), iVar7 == 0x9493)) {
      FUN_0056ad0a();
      iVar7 = (**(code **)(*DAT_00c06104 + 0xa0))();
      in_ECX[in_ECX[0xaf] + 0xa5] = iVar7;
      in_ECX[0xaf] = in_ECX[0xaf] + 1;
      if (9 < in_ECX[0xaf]) {
        in_ECX[0xaf] = 0;
      }
    }
    goto LAB_005b4cf5;
  }
  if (*(char *)(local_8 + 0x3ce) == '\0') goto LAB_005b4cf5;
  if ((param_1 == (int *)0x0) || (iVar7 = (**(code **)(*param_1 + 0x38))(), iVar7 == 0)) {
    if (in_ECX[0x14] == 0) goto LAB_005b49c7;
    piVar6 = (int *)thunk_FUN_0042029c();
    iVar7 = (**(code **)(*(int *)piVar6[0x13] + 0xc))();
    param_1 = (int *)0x0;
    if (iVar7 != 0x9493) goto LAB_005b49c7;
    iVar7 = *piVar6;
  }
  else {
    iVar7 = (**(code **)(*param_1 + 0x38))();
    iVar7 = (**(code **)(**(int **)(iVar7 + 0x4c) + 0xc))();
    if (iVar7 == 0x9493) {
      piVar6 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar6 + 0x98))(9,param_1);
      goto LAB_005b4cf5;
    }
LAB_005b49c7:
    iVar7 = *in_ECX;
  }
  (**(code **)(iVar7 + 0x98))(9,param_1);
LAB_005b4cf5:
  fVar1 = *(float *)(local_8 + 0x2cc);
  in_ECX[0x89] = (int)fVar1;
  if (0.0 < fVar1) {
    if (0 < in_ECX[0x84]) {
      (**(code **)(**(int **)(in_ECX[0x81] + in_ECX[0x86] * 4) + 0x28))(2,0);
    }
    iVar7 = (**(code **)(*in_ECX + 0x78))();
    if (iVar7 != 0) {
      piVar6 = (int *)(**(code **)(*in_ECX + 0x78))();
      (**(code **)(*piVar6 + 0x28))(1,0);
    }
  }
  return;
}


