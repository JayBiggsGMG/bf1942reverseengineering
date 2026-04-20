/*
 * Program: Battlefield 1942
 * Function: std::__parseDigits<std::istreambuf_iterator<char,std::char_traits<char>>,unsigned_short,std::ctype<char>>
 * Entry: 00805dec
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0080602c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__parseDigits<std::istreambuf_iterator<char, std::char_traits<char> >, unsigned short,
   std::ctype<char> >(std::istreambuf_iterator<char, std::char_traits<char> >&,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::ios_base::iostate&,
   __bool8, unsigned short&, std::ctype<char> const&, unsigned int, __bool8) */

int std::
    __parseDigits<std::istreambuf_iterator<char,std::char_traits<char>>,unsigned_short,std::ctype<char>>
              (uint *param_1,ulonglong param_2,undefined8 param_3,byte *param_4,char param_5,
              ushort *param_6,int *param_7,uint param_8)

{
  int *piVar1;
  longlong lVar2;
  bool bVar3;
  ushort uVar4;
  numpunct *pnVar5;
  char cVar7;
  char cVar8;
  undefined1 uVar9;
  char cVar10;
  uint uVar6;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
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
  pnVar5 = __use_facet<std::numpunct<char>>(alStack_78,local_8c);
  locale::~locale(alStack_78);
  cVar7 = (**(code **)(*(int *)pnVar5 + 0xc))(pnVar5);
  numpunct<char>::grouping();
  if (((ulonglong)(byte)local_70[0] << 0x20) >> 0x27 == 0) {
    uVar11 = (ulonglong)(byte)local_70[0] & 0x7f;
  }
  else {
    uVar11 = (ulonglong)local_6c;
  }
  bVar3 = false;
  local_64 = 0;
  local_60 = 0;
  uVar11 = ((-uVar11 | uVar11) << 0x20) >> 0x3f;
  local_5c = 0;
  local_90[0] = '\0';
  if (in_stack_0000003b != '\0') {
    uVar11 = 0;
  }
  *param_6 = 0;
  iVar12 = 0;
  *param_4 = 0;
  iVar13 = 0;
  switch(param_8) {
  case 0:
    unaff_r31 = 3;
    break;
  case 8:
    unaff_r31 = 5;
    break;
  case 10:
    unaff_r31 = 4;
    iVar13 = 2;
    break;
  case 0x10:
    unaff_r31 = 4;
  }
  do {
    if (*param_4 != 0) goto LAB_008062ac;
    piVar1 = (int *)*param_1;
    if ((char *)piVar1[2] < (char *)piVar1[3]) {
      cVar8 = *(char *)piVar1[2];
    }
    else {
      cVar8 = (**(code **)(*piVar1 + 0x24))();
    }
    if (((local_90[0] != '\0') && (uVar11 != 0)) && (cVar8 == cVar7)) {
      local_88 = local_88 & 0xffffff;
      __vec_deleter<char,std::allocator<char>>::push_back(&local_64,local_90,local_88);
      local_90[0] = '\0';
      bVar3 = true;
      goto LAB_00806210;
    }
    uVar9 = (**(code **)(*param_7 + 8))(param_7,(longlong)cVar8);
    cVar10 = (**(code **)(*param_7 + 0x20))(param_7,uVar9,0);
    uVar4 = *(ushort *)(param_7[2] + ((uint)(((longlong)cVar8 & 0xffffffffU) << 1) & 0x1fe));
    lVar2 = -((ulonglong)uVar4 & 8) << 0x20;
    if (iVar13 == 1) {
      iVar13 = 2;
      if (lVar2 < 0) {
        if (param_8 == 0) {
          param_8 = 8;
          unaff_r31 = 5;
        }
        iVar12 = 1;
        goto LAB_00806104;
      }
      if (cVar8 == cVar7) {
        local_84 = local_84 & 0xffffff;
        bVar3 = true;
        __vec_deleter<char,std::allocator<char>>::push_back(&local_64,&DAT_008f4600,local_84);
        iVar12 = 1;
        if (param_8 == 0) {
          param_8 = 8;
          unaff_r31 = 5;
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
          unaff_r31 = 4;
        }
        if (cVar10 != 'X') goto LAB_00806104;
        iVar12 = 0;
      }
      goto LAB_00806210;
    }
    if (iVar13 == 0) {
      if (cVar10 == '0') {
        iVar13 = 1;
        iVar12 = 1;
        goto LAB_00806210;
      }
      iVar13 = 2;
      if (param_8 == 0) {
        param_8 = 10;
        unaff_r31 = 4;
      }
    }
LAB_00806104:
    if (param_8 == 10) {
      if (-1 < lVar2) goto LAB_008062ac;
    }
    else if ((int)param_8 < 10) {
      if ((param_8 == 8) && ((-1 < lVar2 || ('7' < cVar10)))) goto LAB_008062ac;
    }
    else if ((param_8 == 0x10) && ((uVar4 & 0x400) == 0)) goto LAB_008062ac;
    uVar4 = (short)cVar10 - 0x37;
    if (lVar2 < 0) {
      uVar4 = (short)cVar10 - 0x30;
    }
    iVar12 = iVar12 + 1;
    if (unaff_r31 < iVar12) {
      if (param_8 == 10) {
        if ((ulonglong)*param_6 <= (0xffff - (ulonglong)uVar4 & 0xffffffff) / 10) goto LAB_008061ec;
        bVar3 = false;
        *param_4 = *param_4 | 4;
        *param_6 = 0xffff;
      }
      else {
        if ((ulonglong)*param_6 <= (0xffff - (ulonglong)uVar4 & 0xffffffff) / (ulonglong)param_8)
        goto LAB_008061ec;
        bVar3 = false;
        *param_4 = *param_4 | 4;
        *param_6 = 0xffff;
      }
    }
    else {
LAB_008061ec:
      *param_6 = *param_6 * (short)param_8 + uVar4;
      local_90[0] = local_90[0] + '\x01';
    }
LAB_00806210:
    piVar1 = (int *)*param_1;
    if ((uint)piVar1[2] < (uint)piVar1[3]) {
      piVar1[2] = piVar1[2] + 1;
    }
    else {
      (**(code **)(*piVar1 + 0x28))();
    }
    piVar1 = (int *)*param_1;
    if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
      uVar6 = (uint)*(byte *)piVar1[2];
    }
    else {
      uVar6 = (**(code **)(*piVar1 + 0x24))();
    }
    if (uVar6 == 0xffffffff) {
      *param_1 = 0;
    }
  } while (((-(ulonglong)*param_1 | (ulonglong)*param_1) << 0x20) >> 0x3f !=
           ((-param_2 | param_2) << 0x20) >> 0x3f);
  *param_4 = *param_4 | 2;
LAB_008062ac:
  if ((param_5 != '\0') && ((*param_4 & 4) == 0)) {
    *param_6 = -*param_6;
  }
  if (bVar3) {
    if (local_90[0] != '\0') {
      local_80 = local_80 & 0xffffff;
      __vec_deleter<char,std::allocator<char>>::push_back(&local_64,local_90,local_80);
    }
    cVar7 = __check_grouping<std::string>(local_70,(vector *)&local_64);
    if (cVar7 != '\0') {
      iVar12 = 0;
      *param_4 = *param_4 | 4;
    }
  }
  __vec_deleter<char,std::allocator<char>>::~__vec_deleter
            ((__vec_deleter<char,std::allocator<char>> *)&local_64);
  string::~string(local_70);
  return iVar12;
}


