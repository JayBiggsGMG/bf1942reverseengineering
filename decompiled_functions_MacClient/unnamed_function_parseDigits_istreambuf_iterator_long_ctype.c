/*
 * Program: Battlefield 1942
 * Function: std::__parseDigits<std::istreambuf_iterator<char,std::char_traits<char>>,long,std::ctype<char>>
 * Entry: 00804204
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00804448) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__parseDigits<std::istreambuf_iterator<char, std::char_traits<char> >, long,
   std::ctype<char> >(std::istreambuf_iterator<char, std::char_traits<char> >&,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::ios_base::iostate&,
   __bool8, long&, std::ctype<char> const&, unsigned int, __bool8) */

int std::__parseDigits<std::istreambuf_iterator<char,std::char_traits<char>>,long,std::ctype<char>>
              (uint *param_1,ulonglong param_2,undefined8 param_3,byte *param_4,char param_5,
              uint *param_6,int *param_7,uint param_8)

{
  ushort uVar1;
  int *piVar2;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  numpunct *pnVar6;
  char cVar8;
  char cVar9;
  undefined1 uVar10;
  char cVar11;
  uint uVar7;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  int unaff_r31;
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
    uVar12 = (ulonglong)(byte)local_70[0] & 0x7f;
  }
  else {
    uVar12 = (ulonglong)local_6c;
  }
  bVar4 = false;
  local_64 = 0;
  local_60 = 0;
  uVar12 = ((-uVar12 | uVar12) << 0x20) >> 0x3f;
  local_5c = 0;
  local_90[0] = '\0';
  if (in_stack_0000003b != '\0') {
    uVar12 = 0;
  }
  *param_6 = 0;
  iVar13 = 0;
  *param_4 = 0;
  iVar14 = 0;
  switch(param_8) {
  case 0:
    unaff_r31 = 3;
    break;
  case 8:
    unaff_r31 = 10;
    break;
  case 10:
    unaff_r31 = 9;
    iVar14 = 2;
    break;
  case 0x10:
    unaff_r31 = 7;
  }
  do {
    if (*param_4 != 0) goto LAB_008046e4;
    piVar2 = (int *)*param_1;
    if ((char *)piVar2[2] < (char *)piVar2[3]) {
      cVar9 = *(char *)piVar2[2];
    }
    else {
      cVar9 = (**(code **)(*piVar2 + 0x24))();
    }
    if (((local_90[0] != '\0') && (uVar12 != 0)) && (cVar9 == cVar8)) {
      local_88 = local_88 & 0xffffff;
      __vec_deleter<char,std::allocator<char>>::push_back(&local_64,local_90,local_88);
      local_90[0] = '\0';
      bVar4 = true;
      goto LAB_00804648;
    }
    uVar10 = (**(code **)(*param_7 + 8))(param_7,(longlong)cVar9);
    cVar11 = (**(code **)(*param_7 + 0x20))(param_7,uVar10,0);
    uVar1 = *(ushort *)(param_7[2] + ((uint)(((longlong)cVar9 & 0xffffffffU) << 1) & 0x1fe));
    lVar3 = -((ulonglong)uVar1 & 8) << 0x20;
    if (iVar14 == 1) {
      iVar14 = 2;
      if (lVar3 < 0) {
        if (param_8 == 0) {
          param_8 = 8;
          unaff_r31 = 10;
        }
        iVar13 = 1;
        goto LAB_00804520;
      }
      if (cVar9 == cVar8) {
        local_84 = local_84 & 0xffffff;
        bVar4 = true;
        __vec_deleter<char,std::allocator<char>>::push_back(&local_64,&DAT_008f4605,local_84);
        iVar13 = 1;
        if (param_8 == 0) {
          param_8 = 8;
          unaff_r31 = 10;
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
          param_8 = 0x10;
          unaff_r31 = 7;
        }
        if (cVar11 != 'X') goto LAB_00804520;
        iVar13 = 0;
      }
      goto LAB_00804648;
    }
    if (iVar14 == 0) {
      if (cVar11 == '0') {
        iVar14 = 1;
        iVar13 = 1;
        goto LAB_00804648;
      }
      iVar14 = 2;
      if (param_8 == 0) {
        param_8 = 10;
        unaff_r31 = 9;
      }
    }
LAB_00804520:
    if (param_8 == 10) {
      if (-1 < lVar3) goto LAB_008046e4;
    }
    else if ((int)param_8 < 10) {
      if ((param_8 == 8) && ((-1 < lVar3 || ('7' < cVar11)))) goto LAB_008046e4;
    }
    else if ((param_8 == 0x10) && ((uVar1 & 0x400) == 0)) goto LAB_008046e4;
    iVar5 = cVar11 + -0x37;
    if (lVar3 < 0) {
      iVar5 = cVar11 + -0x30;
    }
    iVar13 = iVar13 + 1;
    if (unaff_r31 < iVar13) {
      if (param_8 != 10) {
        if ((ulonglong)(0xffffffff - iVar5) / (ulonglong)param_8 < (ulonglong)*param_6) {
          bVar4 = false;
          *param_4 = *param_4 | 4;
          *param_6 = 0xffffffff;
          goto LAB_00804648;
        }
        goto LAB_0080462c;
      }
      if (param_5 == '\0') {
        if ((ulonglong)*param_6 <= (ulonglong)(0x7fffffff - iVar5) / 10) goto LAB_0080462c;
        bVar4 = false;
        *param_4 = *param_4 | 4;
        *param_6 = 0x7fffffff;
      }
      else {
        if ((iVar5 + -0x80000000) / 10 <= (int)-*param_6) goto LAB_0080462c;
        bVar4 = false;
        *param_4 = *param_4 | 4;
        *param_6 = 0x80000000;
      }
    }
    else {
LAB_0080462c:
      *param_6 = *param_6 * param_8 + iVar5;
      local_90[0] = local_90[0] + '\x01';
    }
LAB_00804648:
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
LAB_008046e4:
  if ((param_5 != '\0') && ((*param_4 & 4) == 0)) {
    *param_6 = -*param_6;
  }
  if (bVar4) {
    if (local_90[0] != '\0') {
      local_80 = local_80 & 0xffffff;
      __vec_deleter<char,std::allocator<char>>::push_back(&local_64,local_90,local_80);
    }
    cVar8 = __check_grouping<std::string>(local_70,(vector *)&local_64);
    if (cVar8 != '\0') {
      iVar13 = 0;
      *param_4 = *param_4 | 4;
    }
  }
  __vec_deleter<char,std::allocator<char>>::~__vec_deleter
            ((__vec_deleter<char,std::allocator<char>> *)&local_64);
  string::~string(local_70);
  return iVar13;
}


