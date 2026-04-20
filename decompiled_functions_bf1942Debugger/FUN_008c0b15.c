/*
 * Program: BF1942_r.exe
 * Function: FUN_008c0b15
 * Entry: 008c0b15
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x008c0bf1) */
/* WARNING: Removing unreachable block (ram,0x008c0da7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_008c0b15(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *in_ECX;
  ulonglong uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar2 = param_1;
  if (*in_ECX * in_ECX[1] == 1) {
    uVar6 = 1;
  }
  else {
    if ((_DAT_00d37f8c & 1) == 0) {
      _DAT_00d37f8c = _DAT_00d37f8c | 1;
      FUN_0096cd6f();
    }
    if ((*in_ECX != *param_1) || (in_ECX[1] != param_1[1])) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"m_xDim == smoothedMap.m_xDim && m_yDim == smoothedMap.m_yDim");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIStrategicMap\\ScalarMap.cpp");
      iVar3 = FUN_006018db(3,local_3c,0x2f,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Dimensions are not the same");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    iVar3 = *param_4;
    if (-1 < iVar3) {
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      for (; iVar3 < in_ECX[1] + -1; iVar3 = iVar3 + 1) {
        uVar7 = FUN_0096cda2();
        if (CONCAT44(param_3,param_2) <= uVar7) {
          *param_4 = iVar3;
          goto LAB_008c1340;
        }
        iVar5 = *in_ECX;
        iVar4 = 1;
        if (1 < iVar5 + -1) {
          do {
            *(undefined4 *)(param_1[2] + (*param_1 * iVar3 + iVar4) * 4) =
                 *(undefined4 *)(in_ECX[2] + -4 + ((iVar3 + -1) * iVar5 + iVar4) * 4);
            pfVar1 = (float *)(param_1[2] + (*param_1 * iVar3 + iVar4) * 4);
            *pfVar1 = *(float *)(in_ECX[2] + -4 + (*in_ECX * iVar3 + iVar4) * 4) + *pfVar1;
            pfVar1 = (float *)(param_1[2] + (*param_1 * iVar3 + iVar4) * 4);
            *pfVar1 = *(float *)(in_ECX[2] + -4 + (*in_ECX * (iVar3 + 1) + iVar4) * 4) + *pfVar1;
            pfVar1 = (float *)(param_1[2] + (*param_1 * iVar3 + iVar4) * 4);
            *pfVar1 = *(float *)(in_ECX[2] + (*in_ECX * (iVar3 + -1) + iVar4) * 4) + *pfVar1;
            pfVar1 = (float *)(param_1[2] + (*param_1 * iVar3 + iVar4) * 4);
            *pfVar1 = *(float *)(in_ECX[2] + (*in_ECX * iVar3 + iVar4) * 4) + *pfVar1;
            pfVar1 = (float *)(param_1[2] + (*param_1 * iVar3 + iVar4) * 4);
            *pfVar1 = *(float *)(in_ECX[2] + (*in_ECX * (iVar3 + 1) + iVar4) * 4) + *pfVar1;
            pfVar1 = (float *)(param_1[2] + (*param_1 * iVar3 + iVar4) * 4);
            *pfVar1 = *(float *)(in_ECX[2] + 4 + (*in_ECX * (iVar3 + -1) + iVar4) * 4) + *pfVar1;
            pfVar1 = (float *)(param_1[2] + (*param_1 * iVar3 + iVar4) * 4);
            *pfVar1 = *(float *)(in_ECX[2] + 4 + (*in_ECX * iVar3 + iVar4) * 4) + *pfVar1;
            pfVar1 = (float *)(param_1[2] + (*param_1 * iVar3 + iVar4) * 4);
            *pfVar1 = *(float *)(in_ECX[2] + 4 + (*in_ECX * (iVar3 + 1) + iVar4) * 4) + *pfVar1;
            pfVar1 = (float *)(param_1[2] + (*param_1 * iVar3 + iVar4) * 4);
            iVar4 = iVar4 + 1;
            *pfVar1 = *pfVar1 * 0.11111111;
            iVar5 = *in_ECX;
          } while (iVar4 < iVar5 + -1);
        }
      }
      *param_4 = -1;
      uVar7 = FUN_0096cda2();
      param_4 = (int *)uVar7;
      if (CONCAT44(param_3,param_2) <= uVar7) {
LAB_008c1340:
        return (uint)param_4 & 0xffffff00;
      }
    }
    param_4 = (int *)0x1;
    if (1 < *in_ECX + -1) {
      do {
        iVar3 = (int)param_4 * 4;
        *(undefined4 *)(iVar3 + param_1[2]) = *(undefined4 *)(in_ECX[2] + -4 + iVar3);
        *(float *)(param_1[2] + iVar3) =
             *(float *)(in_ECX[2] + -4 + (*in_ECX + (int)param_4) * 4) +
             *(float *)(param_1[2] + iVar3);
        *(float *)(param_1[2] + iVar3) =
             *(float *)(in_ECX[2] + iVar3) + *(float *)(param_1[2] + iVar3);
        *(float *)(param_1[2] + iVar3) =
             *(float *)(in_ECX[2] + (*in_ECX + (int)param_4) * 4) + *(float *)(param_1[2] + iVar3);
        *(float *)(param_1[2] + iVar3) =
             *(float *)(in_ECX[2] + 4 + iVar3) + *(float *)(param_1[2] + iVar3);
        *(float *)(param_1[2] + iVar3) =
             *(float *)(in_ECX[2] + 4 + (*in_ECX + (int)param_4) * 4) +
             *(float *)(param_1[2] + iVar3);
        param_4 = (int *)((int)param_4 + 1);
        *(float *)(iVar3 + param_1[2]) = *(float *)(iVar3 + param_1[2]) * 0.16666667;
      } while ((int)param_4 < *in_ECX + -1);
    }
    iVar3 = *in_ECX;
    iVar5 = 1;
    if (1 < iVar3 + -1) {
      do {
        *(undefined4 *)(param_1[2] + ((in_ECX[1] + -1) * *param_1 + iVar5) * 4) =
             *(undefined4 *)(in_ECX[2] + -4 + ((in_ECX[1] + -2) * iVar3 + iVar5) * 4);
        pfVar1 = (float *)(param_1[2] + (*param_1 * (in_ECX[1] + -1) + iVar5) * 4);
        *pfVar1 = *(float *)(in_ECX[2] + -4 + (*in_ECX * (in_ECX[1] + -1) + iVar5) * 4) + *pfVar1;
        pfVar1 = (float *)(param_1[2] + ((in_ECX[1] + -1) * *param_1 + iVar5) * 4);
        *pfVar1 = *(float *)(in_ECX[2] + ((in_ECX[1] + -2) * *in_ECX + iVar5) * 4) + *pfVar1;
        pfVar1 = (float *)(param_1[2] + (*param_1 * (in_ECX[1] + -1) + iVar5) * 4);
        *pfVar1 = *(float *)(in_ECX[2] + (*in_ECX * (in_ECX[1] + -1) + iVar5) * 4) + *pfVar1;
        pfVar1 = (float *)(param_1[2] + ((in_ECX[1] + -1) * *param_1 + iVar5) * 4);
        *pfVar1 = *(float *)(in_ECX[2] + 4 + ((in_ECX[1] + -2) * *in_ECX + iVar5) * 4) + *pfVar1;
        pfVar1 = (float *)(param_1[2] + (*param_1 * (in_ECX[1] + -1) + iVar5) * 4);
        *pfVar1 = *(float *)(in_ECX[2] + 4 + (*in_ECX * (in_ECX[1] + -1) + iVar5) * 4) + *pfVar1;
        pfVar1 = (float *)(param_1[2] + ((in_ECX[1] + -1) * *param_1 + iVar5) * 4);
        iVar5 = iVar5 + 1;
        *pfVar1 = *pfVar1 * 0.16666667;
        iVar3 = *in_ECX;
      } while (iVar5 < iVar3 + -1);
    }
    iVar3 = 1;
    if (1 < in_ECX[1] + -1) {
      do {
        iVar5 = iVar3 + 1;
        *(undefined4 *)(param_1[2] + *param_1 * iVar3 * 4) =
             *(undefined4 *)(in_ECX[2] + *in_ECX * (iVar3 + -1) * 4);
        pfVar1 = (float *)(param_1[2] + *param_1 * iVar3 * 4);
        *pfVar1 = *(float *)(in_ECX[2] + *in_ECX * iVar3 * 4) + *pfVar1;
        pfVar1 = (float *)(param_1[2] + *param_1 * iVar3 * 4);
        *pfVar1 = *(float *)(in_ECX[2] + *in_ECX * iVar5 * 4) + *pfVar1;
        pfVar1 = (float *)(param_1[2] + *param_1 * iVar3 * 4);
        *pfVar1 = *(float *)(in_ECX[2] + 4 + *in_ECX * (iVar3 + -1) * 4) + *pfVar1;
        pfVar1 = (float *)(param_1[2] + *param_1 * iVar3 * 4);
        *pfVar1 = *(float *)(in_ECX[2] + 4 + *in_ECX * iVar3 * 4) + *pfVar1;
        pfVar1 = (float *)(param_1[2] + *param_1 * iVar3 * 4);
        *pfVar1 = *(float *)(in_ECX[2] + 4 + *in_ECX * iVar5 * 4) + *pfVar1;
        pfVar1 = (float *)(param_1[2] + *param_1 * iVar3 * 4);
        *pfVar1 = *pfVar1 * 0.16666667;
        iVar3 = iVar5;
      } while (iVar5 < in_ECX[1] + -1);
    }
    iVar3 = 1;
    if (1 < in_ECX[1] + -1) {
      param_1 = (int *)0x8;
      do {
        *(undefined4 *)(piVar2[2] + -4 + (*piVar2 * iVar3 + *in_ECX) * 4) =
             *(undefined4 *)(in_ECX[2] + -8 + *in_ECX * iVar3 * 4);
        pfVar1 = (float *)(piVar2[2] + -4 + (*piVar2 * iVar3 + *in_ECX) * 4);
        *pfVar1 = *(float *)((int)param_1 * *in_ECX + -8 + in_ECX[2]) + *pfVar1;
        pfVar1 = (float *)(piVar2[2] + -4 + (*piVar2 * iVar3 + *in_ECX) * 4);
        *pfVar1 = *(float *)(in_ECX[2] + -8 + (iVar3 + 2) * *in_ECX * 4) + *pfVar1;
        pfVar1 = (float *)(piVar2[2] + -4 + (*piVar2 * iVar3 + *in_ECX) * 4);
        *pfVar1 = *(float *)(in_ECX[2] + -4 + *in_ECX * iVar3 * 4) + *pfVar1;
        pfVar1 = (float *)(piVar2[2] + -4 + (*piVar2 * iVar3 + *in_ECX) * 4);
        *pfVar1 = *(float *)((int)param_1 * *in_ECX + -4 + in_ECX[2]) + *pfVar1;
        pfVar1 = (float *)(piVar2[2] + -4 + (*piVar2 * iVar3 + *in_ECX) * 4);
        param_1 = (int *)((int)param_1 + 4);
        *pfVar1 = *(float *)(in_ECX[2] + -4 + (iVar3 + 2) * *in_ECX * 4) + *pfVar1;
        iVar5 = *piVar2 * iVar3;
        iVar3 = iVar3 + 1;
        pfVar1 = (float *)(piVar2[2] + -4 + (iVar5 + *in_ECX) * 4);
        *pfVar1 = *pfVar1 * 0.16666667;
      } while (iVar3 < in_ECX[1] + -1);
    }
    *(undefined4 *)piVar2[2] = *(undefined4 *)in_ECX[2];
    *(float *)piVar2[2] = *(float *)(in_ECX[2] + *in_ECX * 4) + *(float *)piVar2[2];
    *(float *)piVar2[2] = *(float *)(in_ECX[2] + 4) + *(float *)piVar2[2];
    *(float *)piVar2[2] = *(float *)(in_ECX[2] + 4 + *in_ECX * 4) + *(float *)piVar2[2];
    *(float *)piVar2[2] = *(float *)piVar2[2] * 0.25;
    *(undefined4 *)(piVar2[2] + -4 + *in_ECX * 4) = *(undefined4 *)(in_ECX[2] + -8 + *in_ECX * 4);
    pfVar1 = (float *)(piVar2[2] + -4 + *in_ECX * 4);
    *pfVar1 = *(float *)(in_ECX[2] + -8 + *in_ECX * 8) + *pfVar1;
    pfVar1 = (float *)(*in_ECX * 4 + -4 + piVar2[2]);
    *pfVar1 = *(float *)(*in_ECX * 4 + -4 + in_ECX[2]) + *pfVar1;
    pfVar1 = (float *)(piVar2[2] + -4 + *in_ECX * 4);
    *pfVar1 = *(float *)(in_ECX[2] + -4 + *in_ECX * 8) + *pfVar1;
    pfVar1 = (float *)(piVar2[2] + -4 + *in_ECX * 4);
    *pfVar1 = *pfVar1 * 0.25;
    *(undefined4 *)(piVar2[2] + (in_ECX[1] + -1) * *piVar2 * 4) =
         *(undefined4 *)(in_ECX[2] + (in_ECX[1] + -2) * *in_ECX * 4);
    pfVar1 = (float *)(piVar2[2] + *piVar2 * (in_ECX[1] + -1) * 4);
    *pfVar1 = *(float *)(in_ECX[2] + *in_ECX * (in_ECX[1] + -1) * 4) + *pfVar1;
    pfVar1 = (float *)(piVar2[2] + (in_ECX[1] + -1) * *piVar2 * 4);
    *pfVar1 = *(float *)(in_ECX[2] + 4 + (in_ECX[1] + -2) * *in_ECX * 4) + *pfVar1;
    pfVar1 = (float *)(piVar2[2] + *piVar2 * (in_ECX[1] + -1) * 4);
    *pfVar1 = *(float *)(in_ECX[2] + 4 + *in_ECX * (in_ECX[1] + -1) * 4) + *pfVar1;
    pfVar1 = (float *)(piVar2[2] + (in_ECX[1] + -1) * *piVar2 * 4);
    *pfVar1 = *pfVar1 * 0.25;
    *(undefined4 *)(piVar2[2] + -4 + ((in_ECX[1] + -1) * *piVar2 + *in_ECX) * 4) =
         *(undefined4 *)((in_ECX[1] * 4 + -4) * *in_ECX + -8 + in_ECX[2]);
    pfVar1 = (float *)(piVar2[2] + -4 + ((in_ECX[1] + -1) * *piVar2 + *in_ECX) * 4);
    *pfVar1 = *(float *)(in_ECX[2] + -8 + *in_ECX * in_ECX[1] * 4) + *pfVar1;
    pfVar1 = (float *)(piVar2[2] + -4 + ((in_ECX[1] + -1) * *piVar2 + *in_ECX) * 4);
    *pfVar1 = *(float *)((in_ECX[1] * 4 + -4) * *in_ECX + -4 + in_ECX[2]) + *pfVar1;
    pfVar1 = (float *)(piVar2[2] + -4 + ((in_ECX[1] + -1) * *piVar2 + *in_ECX) * 4);
    *pfVar1 = *(float *)(in_ECX[2] + -4 + *in_ECX * in_ECX[1] * 4) + *pfVar1;
    pfVar1 = (float *)(piVar2[2] + -4 + ((in_ECX[1] + -1) * *piVar2 + *in_ECX) * 4);
    *pfVar1 = *pfVar1 * 0.25;
    uVar6 = CONCAT31((int3)((uint)pfVar1 >> 8),1);
  }
  return uVar6;
}


