/*
 * Program: Battlefield 1942
 * Function: std::__parseDigits<std::istreambuf_iterator<char,std::char_traits<char>>,unsigned_long_long,std::ctype<char>>
 * Entry: 0080479c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008049e0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__parseDigits<std::istreambuf_iterator<char, std::char_traits<char> >, unsigned long
   long, std::ctype<char> >(std::istreambuf_iterator<char, std::char_traits<char> >&,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::ios_base::iostate&,
   __bool8, unsigned long long&, std::ctype<char> const&, unsigned int, __bool8) */

int std::
    __parseDigits<std::istreambuf_iterator<char,std::char_traits<char>>,unsigned_long_long,std::ctype<char>>
              (uint *param_1,ulonglong param_2,undefined8 param_3,byte *param_4,char param_5,
              uint *param_6,int *param_7,int param_8)

{
  ushort uVar1;
  int *piVar2;
  longlong lVar3;
  bool bVar4;
  ulonglong unaff_100008fe;
  numpunct *pnVar6;
  char cVar8;
  char cVar9;
  undefined1 uVar10;
  char cVar11;
  ulonglong uVar5;
  uint uVar7;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  int unaff_r24;
  int iVar16;
  int iVar17;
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
  pnVar6 = __use_facet<std::numpunct<char>>(alStack_78,local_8c);
  locale::~locale(alStack_78);
  cVar8 = (**(code **)(*(int *)pnVar6 + 0xc))(pnVar6);
  numpunct<char>::grouping();
  if (((ulonglong)(byte)local_70[0] << 0x20) >> 0x27 == 0) {
    uVar13 = (ulonglong)(byte)local_70[0] & 0x7f;
  }
  else {
    uVar13 = (ulonglong)local_6c;
  }
  bVar4 = false;
  local_64 = 0;
  local_60 = 0;
  uVar13 = ((-uVar13 | uVar13) << 0x20) >> 0x3f;
  local_5c = 0;
  local_90[0] = '\0';
  if (in_stack_0000003b != '\0') {
    uVar13 = 0;
  }
  param_6[1] = 0;
  iVar17 = 0;
  *param_6 = 0;
  iVar16 = 0;
  *param_4 = 0;
  switch(param_8) {
  case 0:
    unaff_r24 = 3;
    break;
  case 8:
    unaff_r24 = 0x15;
    break;
  case 10:
    unaff_r24 = 0x13;
    iVar16 = 2;
    break;
  case 0x10:
    unaff_r24 = 0x10;
  }
  do {
    if (*param_4 != 0) goto LAB_00804ca8;
    piVar2 = (int *)*param_1;
    if ((char *)piVar2[2] < (char *)piVar2[3]) {
      cVar9 = *(char *)piVar2[2];
    }
    else {
      cVar9 = (**(code **)(*piVar2 + 0x24))();
    }
    if (((local_90[0] != '\0') && (uVar13 != 0)) && (cVar9 == cVar8)) {
      local_88 = local_88 & 0xffffff;
      __vec_deleter<char,std::allocator<char>>::push_back(&local_64,local_90,local_88);
      local_90[0] = '\0';
      bVar4 = true;
      goto LAB_00804c0c;
    }
    uVar10 = (**(code **)(*param_7 + 8))(param_7,(longlong)cVar9);
    cVar11 = (**(code **)(*param_7 + 0x20))(param_7,uVar10,0);
    uVar1 = *(ushort *)(param_7[2] + ((uint)(((longlong)cVar9 & 0xffffffffU) << 1) & 0x1fe));
    lVar3 = -((ulonglong)uVar1 & 8) << 0x20;
    if (iVar16 == 1) {
      iVar16 = 2;
      if (lVar3 < 0) {
        if (param_8 == 0) {
          unaff_100008fe = 8;
          param_8 = 8;
          unaff_r24 = 0x15;
        }
        iVar17 = 1;
        goto LAB_00804ab8;
      }
      if (cVar9 == cVar8) {
        local_84 = local_84 & 0xffffff;
        bVar4 = true;
        __vec_deleter<char,std::allocator<char>>::push_back(&local_64,&DAT_008f4604,local_84);
        iVar17 = 1;
        if (param_8 == 0) {
          unaff_100008fe = 8;
          param_8 = 8;
          unaff_r24 = 0x15;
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
          unaff_100008fe = 0x10;
          param_8 = 0x10;
          unaff_r24 = 0x10;
        }
        if (cVar11 != 'X') goto LAB_00804ab8;
        iVar17 = 0;
      }
      goto LAB_00804c0c;
    }
    if (iVar16 == 0) {
      if (cVar11 == '0') {
        iVar16 = 1;
        iVar17 = 1;
        goto LAB_00804c0c;
      }
      iVar16 = 2;
      if (param_8 == 0) {
        unaff_100008fe = 10;
        param_8 = 10;
        unaff_r24 = 0x13;
      }
    }
LAB_00804ab8:
    if (param_8 == 10) {
      if (-1 < lVar3) goto LAB_00804ca8;
    }
    else if (param_8 < 10) {
      if ((param_8 == 8) && ((-1 < lVar3 || ('7' < cVar11)))) goto LAB_00804ca8;
    }
    else if ((param_8 == 0x10) && ((uVar1 & 0x400) == 0)) goto LAB_00804ca8;
    if (lVar3 < 0) {
      uVar14 = (longlong)cVar11 - 0x30;
      iVar15 = (int)uVar14;
    }
    else {
      uVar14 = (longlong)cVar11 - 0x37;
      iVar15 = (int)uVar14;
    }
    iVar15 = iVar15 >> 0x1f;
    iVar17 = iVar17 + 1;
    if (unaff_r24 < iVar17) {
      if (param_8 == 10) {
        uVar12 = -uVar14 - 1;
        uVar5 = FUN_007a452c(-1 - (longlong)iVar15,uVar12,0,10);
        if (*param_6 <= uVar5 && (ulonglong)(uVar12 < param_6[1]) <= uVar5 - *param_6)
        goto LAB_00804bd8;
        bVar4 = false;
        *param_4 = *param_4 | 4;
        param_6[1] = 0xffffffff;
        *param_6 = 0xffffffff;
      }
      else {
        uVar12 = -uVar14 - 1;
        uVar5 = FUN_007a452c(-1 - (longlong)iVar15,uVar12,0,param_8);
        if (*param_6 <= uVar5 && (ulonglong)(uVar12 < param_6[1]) <= uVar5 - *param_6)
        goto LAB_00804bd8;
        bVar4 = false;
        *param_4 = *param_4 | 4;
        param_6[1] = 0xffffffff;
        *param_6 = 0xffffffff;
      }
    }
    else {
LAB_00804bd8:
      uVar7 = param_6[1];
      uVar5 = (longlong)(int)uVar7 * (longlong)param_8;
      param_6[1] = (int)uVar5 + (int)uVar14;
      *param_6 = (int)((ulonglong)uVar7 * (unaff_100008fe & 0xffffffff) >> 0x20) +
                 *param_6 * param_8 + iVar15 + (uint)CARRY8(uVar5,uVar14);
      local_90[0] = local_90[0] + '\x01';
    }
LAB_00804c0c:
    piVar2 = (int *)*param_1;
    if ((uint)piVar2[2] < (uint)piVar2[3]) {
      piVar2[2] = piVar2[2] + 1;
    }
    else {
      (**(code **)(*piVar2 + 0x28))();
    }
    piVar2 = (int *)*param_1;
    if ((byte *)piVar2[2] < (byte *)piVar2[3]) {
      uVar7 = (uint)*(byte *)piVar2[2];
    }
    else {
      uVar7 = (**(code **)(*piVar2 + 0x24))();
    }
    if (uVar7 == 0xffffffff) {
      *param_1 = 0;
    }
  } while (((-(ulonglong)*param_1 | (ulonglong)*param_1) << 0x20) >> 0x3f !=
           ((-param_2 | param_2) << 0x20) >> 0x3f);
  *param_4 = *param_4 | 2;
LAB_00804ca8:
  if ((param_5 != '\0') && ((*param_4 & 4) == 0)) {
    uVar7 = param_6[1];
    param_6[1] = -uVar7;
    *param_6 = -((uint)(uVar7 != 0) + *param_6);
  }
  if (bVar4) {
    if (local_90[0] != '\0') {
      local_80 = local_80 & 0xffffff;
      __vec_deleter<char,std::allocator<char>>::push_back(&local_64,local_90,local_80);
    }
    cVar8 = __check_grouping<std::string>(local_70,(vector *)&local_64);
    if (cVar8 != '\0') {
      iVar17 = 0;
      *param_4 = *param_4 | 4;
    }
  }
  __vec_deleter<char,std::allocator<char>>::~__vec_deleter
            ((__vec_deleter<char,std::allocator<char>> *)&local_64);
  string::~string(local_70);
  return iVar17;
}


