/*
 * Program: Battlefield 1942
 * Function: std::__parseDigits<std::istreambuf_iterator<char,std::char_traits<char>>,long_long,std::ctype<char>>
 * Entry: 00804d4c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00804f94) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__parseDigits<std::istreambuf_iterator<char, std::char_traits<char> >, long long,
   std::ctype<char> >(std::istreambuf_iterator<char, std::char_traits<char> >&,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::ios_base::iostate&,
   __bool8, long long&, std::ctype<char> const&, unsigned int, __bool8) */

int std::
    __parseDigits<std::istreambuf_iterator<char,std::char_traits<char>>,long_long,std::ctype<char>>
              (uint *param_1,ulonglong param_2,undefined8 param_3,byte *param_4,char param_5,
              uint *param_6,int *param_7,int param_8)

{
  ushort uVar1;
  int *piVar2;
  bool bVar3;
  ulonglong unaff_1000098b;
  ulonglong uVar4;
  ulonglong uVar5;
  numpunct *pnVar7;
  char cVar9;
  char cVar10;
  undefined1 uVar11;
  char cVar12;
  ulonglong uVar6;
  uint uVar8;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int iVar16;
  longlong lVar17;
  int unaff_r23;
  int iVar18;
  int iVar19;
  char in_stack_0000003b;
  char local_90 [4];
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  locale alStack_78 [8];
  string local_70 [4];
  uint local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  
  if (((-(ulonglong)*param_1 | (ulonglong)*param_1) << 0x20) >> 0x3f ==
      ((-param_2 | param_2) << 0x20) >> 0x3f) {
    return 0;
  }
  ios_base::getloc();
  local_8c = local_8c & 0xffffff;
  pnVar7 = __use_facet<std::numpunct<char>>(alStack_78,local_8c);
  locale::~locale(alStack_78);
  cVar9 = (**(code **)(*(int *)pnVar7 + 0xc))(pnVar7);
  numpunct<char>::grouping();
  if (((ulonglong)(byte)local_70[0] << 0x20) >> 0x27 == 0) {
    uVar14 = (ulonglong)(byte)local_70[0] & 0x7f;
  }
  else {
    uVar14 = (ulonglong)local_6c;
  }
  bVar3 = false;
  local_64 = 0;
  local_60 = 0;
  uVar14 = ((-uVar14 | uVar14) << 0x20) >> 0x3f;
  local_5c = 0;
  local_90[0] = '\0';
  if (in_stack_0000003b != '\0') {
    uVar14 = 0;
  }
  param_6[1] = 0;
  iVar19 = 0;
  *param_6 = 0;
  iVar18 = 0;
  *param_4 = 0;
  switch(param_8) {
  case 0:
    unaff_r23 = 3;
    break;
  case 8:
    unaff_r23 = 0x15;
    break;
  case 10:
    unaff_r23 = 0x12;
    iVar18 = 2;
    break;
  case 0x10:
    unaff_r23 = 0xf;
  }
  uVar13 = ZEXT48(&PTR_setArmorComponent_008f4d7c);
  do {
    if (*param_4 != 0) goto LAB_008052d8;
    piVar2 = (int *)*param_1;
    if ((char *)piVar2[2] < (char *)piVar2[3]) {
      cVar10 = *(char *)piVar2[2];
    }
    else {
      cVar10 = (**(code **)(*piVar2 + 0x24))();
    }
    if (((local_90[0] != '\0') && (uVar14 != 0)) && (cVar10 == cVar9)) {
      local_88 = local_88 & 0xffffff;
      __vec_deleter<char,std::allocator<char>>::push_back(&local_64,local_90,local_88);
      local_90[0] = '\0';
      bVar3 = true;
      goto LAB_0080523c;
    }
    uVar11 = (**(code **)(*param_7 + 8))(param_7,(longlong)cVar10);
    cVar12 = (**(code **)(*param_7 + 0x20))(param_7,uVar11,0);
    uVar1 = *(ushort *)(param_7[2] + ((uint)(((longlong)cVar10 & 0xffffffffU) << 1) & 0x1fe));
    lVar17 = -((ulonglong)uVar1 & 8) << 0x20;
    if (iVar18 == 1) {
      iVar18 = 2;
      if (lVar17 < 0) {
        if (param_8 == 0) {
          unaff_1000098b = 8;
          param_8 = 8;
          unaff_r23 = 0x15;
        }
        iVar19 = 1;
        goto LAB_0080506c;
      }
      if (cVar10 == cVar9) {
        local_84 = local_84 & 0xffffff;
        bVar3 = true;
        __vec_deleter<char,std::allocator<char>>::push_back(&local_64,uVar13 - 0x779,local_84);
        iVar19 = 1;
        if (param_8 == 0) {
          unaff_1000098b = 8;
          param_8 = 8;
          unaff_r23 = 0x15;
        }
      }
      else {
        if (param_8 == 8) {
          __vec_deleter<char,std::allocator<char>>::~__vec_deleter
                    ((__vec_deleter<char,std::allocator<char>> *)&local_64);
          string::~string(local_70);
          return 1;
        }
        if (param_8 == 0) {
          unaff_1000098b = 0x10;
          param_8 = 0x10;
          unaff_r23 = 0xf;
        }
        if (cVar12 != 'X') goto LAB_0080506c;
        iVar19 = 0;
      }
      goto LAB_0080523c;
    }
    if (iVar18 == 0) {
      if (cVar12 == '0') {
        iVar18 = 1;
        iVar19 = 1;
        goto LAB_0080523c;
      }
      iVar18 = 2;
      if (param_8 == 0) {
        unaff_1000098b = 10;
        param_8 = 10;
        unaff_r23 = 0x12;
      }
    }
LAB_0080506c:
    if (param_8 == 10) {
      if (-1 < lVar17) goto LAB_008052d8;
    }
    else if (param_8 < 10) {
      if ((param_8 == 8) && ((-1 < lVar17 || ('7' < cVar12)))) goto LAB_008052d8;
    }
    else if ((param_8 == 0x10) && ((uVar1 & 0x400) == 0)) goto LAB_008052d8;
    if (lVar17 < 0) {
      uVar15 = (longlong)cVar12 - 0x30;
      iVar16 = (int)uVar15;
    }
    else {
      uVar15 = (longlong)cVar12 - 0x37;
      iVar16 = (int)uVar15;
    }
    lVar17 = (longlong)(iVar16 >> 0x1f);
    iVar19 = iVar19 + 1;
    if (unaff_r23 < iVar19) {
      if (param_8 != 10) {
        uVar4 = -uVar15 - 1;
        uVar5 = FUN_007a452c(-1 - lVar17,uVar4,0,param_8);
        if (uVar5 < *param_6 || uVar5 - *param_6 < (ulonglong)(uVar4 < param_6[1])) {
          bVar3 = false;
          *param_4 = *param_4 | 4;
          param_6[1] = 0xffffffff;
          *param_6 = 0xffffffff;
          goto LAB_0080523c;
        }
        goto LAB_00805200;
      }
      if (param_5 == '\0') {
        uVar4 = -uVar15 - 1;
        uVar5 = FUN_007a4618(-0x80000001 - lVar17,uVar4,0,10);
        if (((ulonglong)*param_6 ^ 0x80000000) <= (uVar5 ^ 0x80000000) &&
            (ulonglong)(uVar4 < param_6[1]) <=
            (uVar5 ^ 0x80000000) - ((ulonglong)*param_6 ^ 0x80000000)) goto LAB_00805200;
        bVar3 = false;
        *param_4 = *param_4 | 4;
        param_6[1] = 0xffffffff;
        *param_6 = 0x7fffffff;
      }
      else {
        uVar5 = uVar15;
        uVar6 = FUN_007a4618(lVar17 + -0x80000000,uVar15,0,10);
        uVar4 = -((ulonglong)((ulonglong)param_6[1] != 0) + (ulonglong)*param_6) ^ 0x80000000;
        if ((uVar6 ^ 0x80000000) <= uVar4 &&
            (ulonglong)(-(ulonglong)param_6[1] < uVar5) <= uVar4 - (uVar6 ^ 0x80000000))
        goto LAB_00805200;
        bVar3 = false;
        *param_4 = *param_4 | 4;
        param_6[1] = 0;
        *param_6 = 0x80000000;
      }
    }
    else {
LAB_00805200:
      uVar8 = param_6[1];
      uVar5 = (longlong)(int)uVar8 * (longlong)param_8;
      param_6[1] = (int)uVar5 + (int)uVar15;
      *param_6 = (int)((ulonglong)uVar8 * (unaff_1000098b & 0xffffffff) >> 0x20) +
                 *param_6 * param_8 + (iVar16 >> 0x1f) + (uint)CARRY8(uVar5,uVar15);
      local_90[0] = local_90[0] + '\x01';
    }
LAB_0080523c:
    piVar2 = (int *)*param_1;
    if ((uint)piVar2[2] < (uint)piVar2[3]) {
      piVar2[2] = piVar2[2] + 1;
    }
    else {
      (**(code **)(*piVar2 + 0x28))();
    }
    piVar2 = (int *)*param_1;
    if ((byte *)piVar2[2] < (byte *)piVar2[3]) {
      uVar8 = (uint)*(byte *)piVar2[2];
    }
    else {
      uVar8 = (**(code **)(*piVar2 + 0x24))();
    }
    if (uVar8 == 0xffffffff) {
      *param_1 = 0;
    }
  } while (((-(ulonglong)*param_1 | (ulonglong)*param_1) << 0x20) >> 0x3f !=
           ((-param_2 | param_2) << 0x20) >> 0x3f);
  *param_4 = *param_4 | 2;
LAB_008052d8:
  if ((param_5 != '\0') && ((*param_4 & 4) == 0)) {
    uVar8 = param_6[1];
    param_6[1] = -uVar8;
    *param_6 = -((uint)(uVar8 != 0) + *param_6);
  }
  if (bVar3) {
    if (local_90[0] != '\0') {
      local_80 = local_80 & 0xffffff;
      __vec_deleter<char,std::allocator<char>>::push_back(&local_64,local_90,local_80);
    }
    cVar9 = __check_grouping<std::string>(local_70,(vector *)&local_64);
    if (cVar9 != '\0') {
      iVar19 = 0;
      *param_4 = *param_4 | 4;
    }
  }
  __vec_deleter<char,std::allocator<char>>::~__vec_deleter
            ((__vec_deleter<char,std::allocator<char>> *)&local_64);
  string::~string(local_70);
  return iVar19;
}


