/*
 * Program: Battlefield 1942
 * Function: std::string::do_replace
 * Entry: 007ec8d4
 * Naming: semantic
 */


/* std::string::do_replace(unsigned long, unsigned long, char const*, char const*,
   std::random_access_iterator_tag) */

longlong std::string::do_replace
                   (longlong param_1,ulonglong param_2,uint param_3,ulonglong param_4,
                   ulonglong param_5)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  uint *puVar5;
  size_t sVar6;
  void *pvVar7;
  size_t sVar8;
  void *pvVar9;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uStack00000020;
  uint local_70;
  uint local_6c;
  char *local_60;
  char *local_54;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  ulong uVar10;
  
  uVar4 = ZEXT48(&stack0x00000000);
  puVar5 = (uint *)param_1;
  lVar2 = -(((ulonglong)*(byte *)puVar5 << 0x20) >> 0x27) << 0x20;
  if (lVar2 < 0) {
    uVar15 = (ulonglong)puVar5[2];
    uVar16 = (ulonglong)puVar5[1];
    uVar17 = (ulonglong)*puVar5 & 0x7fffffff;
  }
  else {
    uVar16 = (ulonglong)*(byte *)puVar5 & 0x7f;
    uVar15 = param_1 + 1;
    uVar17 = 0xb;
  }
  uStack00000020 = param_3;
  if (uVar16 < (param_2 & 0xffffffff)) {
    sVar6 = _strlen("basic_string: out_of_range");
    pvVar7 = operator_new__(sVar6 + 1);
    local_70 = local_70 & 0xffffff;
    tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)(uVar4 - 0x60),pvVar7,local_70);
    _strcpy(local_60,"basic_string: out_of_range");
    ___throw("!std::exception!!std::logic_error!!std::out_of_range!!",uVar4 - 100,
             out_of_range::~out_of_range);
  }
  sVar6 = (size_t)param_2;
  iVar3 = 0x20;
  if ((int)uVar16 - sVar6 < uStack00000020) {
    iVar3 = -0x68;
  }
  uVar1 = *(uint *)(&stack0x00000000 + iVar3);
  uVar11 = (ulonglong)uVar1;
  uVar12 = param_5 - param_4;
  if ((0x7ffffffe < (uVar12 & 0xffffffff)) ||
     ((-uVar12 - 0x80000002 & 0xffffffff) < (uVar16 - uVar11 & 0xffffffff))) {
    sVar8 = _strlen("basic_string: length_error");
    pvVar7 = operator_new__(sVar8 + 1);
    local_6c = local_6c & 0xffffff;
    tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)(uVar4 - 0x54),pvVar7,local_6c);
    _strcpy(local_54,"basic_string: length_error");
    ___throw("!std::exception!!std::logic_error!!std::length_error!!",uVar4 - 0x58,
             length_error::~length_error);
  }
  uVar13 = uVar12 + (uVar16 - uVar11);
  uVar11 = uVar16 - (param_2 + uVar11);
  uVar14 = (uint)uVar13;
  pvVar7 = (void *)uVar15;
  sVar8 = (size_t)uVar12;
  if ((uVar13 & 0xffffffff) < uVar17) {
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    if (((uVar11 & 0xffffffff) != 0) &&
       ((uVar12 + uVar15 + param_2 & 0xffffffff) < (param_5 & 0xffffffff))) {
      if ((param_5 & 0xffffffff) <= (uVar15 + uVar16 & 0xffffffff)) {
        __ZNSs6assignIPKcEERSsT_S4_PNN10Metrowerks11restrict_toIXsrNS5_4_notINS5_11is_integralIS4_EEEE5valueEvEE4typeE
                  (uVar4 - 0x4c,param_4,param_5,0);
        if (((ulonglong)(byte)local_4c._0_1_ << 0x20) >> 0x27 == 0) {
          param_4 = uVar4 - 0x4b;
        }
        else {
          param_4 = (ulonglong)local_44;
        }
      }
    }
    if ((uVar11 & 0xffffffff) != 0) {
      _memmove((void *)((int)pvVar7 + sVar8 + sVar6),(void *)((int)pvVar7 + uVar1 + sVar6),
               (size_t)uVar11);
    }
    _memmove((void *)((int)pvVar7 + sVar6),(void *)param_4,sVar8);
    *(undefined1 *)((int)pvVar7 + uVar14) = DAT_008f2385;
    if (lVar2 < 0) {
      puVar5[1] = uVar14;
    }
    else {
      *(byte *)puVar5 = (byte)uVar13 & 0x7f | *(byte *)puVar5 & 0x80;
    }
    ~string((string *)&local_4c);
  }
  else {
    for (uVar17 = uVar17 + 0xf; (uVar17 & 0xfffffff0) < (uVar13 + 1 & 0xffffffff);
        uVar17 = (uVar17 & 0x7ffffff0) * 2 + 0xf & 0xffffffff) {
    }
    uVar10 = (ulong)(uVar17 & 0xfffffff0);
    pvVar9 = operator_new(uVar10);
    if ((param_2 & 0xffffffff) != 0) {
      _memcpy(pvVar9,pvVar7,sVar6);
    }
    _memmove((void *)((int)pvVar9 + sVar6),(void *)param_4,(int)param_5 - (int)(void *)param_4);
    if ((uVar11 & 0xffffffff) != 0) {
      _memcpy((void *)((int)((int)pvVar9 + sVar6) + sVar8),(void *)((int)pvVar7 + uVar1 + sVar6),
              (size_t)uVar11);
    }
    *(undefined1 *)((int)pvVar9 + uVar14) = DAT_008f2384;
    if (lVar2 < 0) {
      operator_delete(pvVar7);
    }
    else {
      *(byte *)puVar5 = *(byte *)puVar5 & 0x7f | 0x80;
    }
    puVar5[2] = (uint)pvVar9;
    puVar5[1] = uVar14;
    *puVar5 = uVar10 & 0x7fffffff | *puVar5 & 0x80000000;
  }
  return param_1;
}


