/*
 * Program: Battlefield 1942
 * Function: __ZSt14__parse_a_wordISt19istreambuf_iteratorIcSt11char_traitsIcEEPKSsSt5ctypeIcEET0_RT_SK_S9_S9_RKT1_RNSt8ios_base7iostateEu7__bool8
 * Entry: 00803e44
 * Naming: semantic
 */


byte * __ZSt14__parse_a_wordISt19istreambuf_iteratorIcSt11char_traitsIcEEPKSsSt5ctypeIcEET0_RT_SK_S9_S9_RKT1_RNSt8ios_base7iostateEu7__bool8
                 (uint *param_1,ulonglong param_2,byte *param_3,byte *param_4,int *param_5,
                 byte *param_6,char param_7)

{
  bool bVar1;
  uint uVar3;
  byte *pbVar4;
  ulonglong uVar2;
  int *piVar5;
  byte bVar7;
  uint uVar6;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  uint local_50;
  int *local_4c;
  uint local_48;
  undefined4 local_44;
  
  if (((-(ulonglong)*param_1 | (ulonglong)*param_1) << 0x20) >> 0x3f ==
      ((-param_2 | param_2) << 0x20) >> 0x3f) {
    *param_6 = *param_6 | 2;
  }
  uVar3 = (int)param_4 - (int)param_3;
  local_4c = (int *)0x0;
  local_48 = 0;
  local_44 = 0;
  local_50 = (uint)local_50._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init
            (&local_4c,
             (longlong)((int)uVar3 / 0xc + ((int)uVar3 >> 0x1f)) + (ulonglong)(uVar3 >> 0x1f),
             &FLOAT_008efec4,local_50);
  iVar11 = 0;
  iVar8 = 0;
  uVar3 = local_48;
  for (pbVar10 = param_3; pbVar10 != param_4; pbVar10 = pbVar10 + 0xc) {
    if (((ulonglong)*pbVar10 << 0x20) >> 0x27 == 0) {
      uVar2 = (ulonglong)*pbVar10 & 0x7f;
    }
    else {
      uVar2 = (ulonglong)*(uint *)(pbVar10 + 4);
    }
    if (uVar2 == 0) {
      iVar11 = iVar11 + 1;
      uVar3 = uVar3 - 1;
      *(undefined4 *)((int)local_4c + iVar8) = 2;
    }
    iVar8 = iVar8 + 4;
  }
  iVar8 = 0;
  while ((piVar5 = (int *)*param_1,
         ((-ZEXT48(piVar5) | ZEXT48(piVar5)) << 0x20) >> 0x3f !=
         ((-param_2 | param_2) << 0x20) >> 0x3f && (uVar3 != 0))) {
    if ((byte *)piVar5[2] < (byte *)piVar5[3]) {
      bVar7 = *(byte *)piVar5[2];
    }
    else {
      bVar7 = (**(code **)(*piVar5 + 0x24))();
    }
    bVar1 = false;
    if (param_7 != '\0') {
      bVar7 = (**(code **)(*param_5 + 0x10))(param_5);
    }
    iVar9 = 0;
    for (pbVar10 = param_3; pbVar10 != param_4; pbVar10 = pbVar10 + 0xc) {
      if (*(int *)((int)local_4c + iVar9) == 1) {
        uVar2 = (ulonglong)(LZCOUNT((uint)(*pbVar10 >> 7)) << 0x20) >> 0x25;
        if (uVar2 == 0) {
          pbVar4 = *(byte **)(pbVar10 + 8);
        }
        else {
          pbVar4 = pbVar10 + 1;
        }
        if (bVar7 == pbVar4[iVar8]) {
          bVar1 = true;
          if (uVar2 == 0) {
            uVar6 = *(uint *)(pbVar10 + 4);
          }
          else {
            uVar6 = *pbVar10 & 0x7f;
          }
          if (iVar8 + 1U == uVar6) {
            *(undefined4 *)((int)local_4c + iVar9) = 2;
            iVar11 = iVar11 + 1;
            uVar3 = uVar3 - 1;
          }
        }
        else {
          *(undefined4 *)((int)local_4c + iVar9) = 0;
          uVar3 = uVar3 - 1;
        }
      }
      iVar9 = iVar9 + 4;
    }
    iVar9 = 0;
    for (pbVar10 = param_3; pbVar10 != param_4; pbVar10 = pbVar10 + 0xc) {
      if (*(int *)((int)local_4c + iVar9) == 2) {
        if (((ulonglong)(uint)*pbVar10 << 0x20) >> 0x27 == 0) {
          uVar6 = *pbVar10 & 0x7f;
        }
        else {
          uVar6 = *(uint *)(pbVar10 + 4);
        }
        if ((iVar8 + 1U != uVar6) && (uVar3 != 0)) {
          *(undefined4 *)((int)local_4c + iVar9) = 0;
          bVar1 = true;
          iVar11 = iVar11 + -1;
        }
      }
      iVar9 = iVar9 + 4;
    }
    if (bVar1) {
      piVar5 = (int *)*param_1;
      if ((uint)piVar5[2] < (uint)piVar5[3]) {
        piVar5[2] = piVar5[2] + 1;
      }
      else {
        (**(code **)(*piVar5 + 0x28))();
      }
      piVar5 = (int *)*param_1;
      if ((byte *)piVar5[2] < (byte *)piVar5[3]) {
        uVar6 = (uint)*(byte *)piVar5[2];
      }
      else {
        uVar6 = (**(code **)(*piVar5 + 0x24))();
      }
      if (uVar6 == 0xffffffff) {
        *param_1 = 0;
      }
      if (((-(ulonglong)*param_1 | (ulonglong)*param_1) << 0x20) >> 0x3f ==
          ((-param_2 | param_2) << 0x20) >> 0x3f) {
        *param_6 = *param_6 | 2;
      }
    }
    iVar8 = iVar8 + 1;
  }
  if (iVar11 != 0) {
    iVar8 = 0;
    piVar5 = local_4c;
    for (uVar2 = (ulonglong)local_48; uVar2 != 0; uVar2 = uVar2 - 1) {
      if (*piVar5 == 2) {
        param_4 = param_3 + iVar8 * 0xc;
        break;
      }
      piVar5 = piVar5 + 1;
      iVar8 = iVar8 + 1;
    }
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_4c);
  return param_4;
}


