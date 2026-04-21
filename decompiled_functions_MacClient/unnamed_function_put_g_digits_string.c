/*
 * Program: Battlefield 1942
 * Function: std::__put_g_digits<long_double,std::string>
 * Entry: 007f63c0
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__put_g_digits<long double, std::string >(std::ios_base&, long double, std::string&) */

void std::__put_g_digits<long_double,std::string>
               (ios_base *param_1,longdouble param_2,string *param_3)

{
  string *psVar4;
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar5;
  string *psVar6;
  ulonglong uVar7;
  int iVar9;
  ctype *pcVar10;
  numpunct *pnVar11;
  char cVar13;
  string sVar14;
  int iVar12;
  undefined1 uVar15;
  longlong lVar8;
  longlong in_r6;
  uint local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [8];
  locale alStack_58 [8];
  ios_base *local_50;
  string *local_4c;
  uint local_48;
  undefined2 local_44;
  ios_base local_42;
  string asStack_40 [64];
  
  local_48 = *(uint *)(param_1 + 0x28);
  uVar7 = (ulonglong)local_48;
  local_4c = *(string **)(param_1 + 0x2c);
  local_44 = *(undefined2 *)(param_1 + 0x30);
  local_42 = param_1[0x33];
  if (local_48 == 0) {
    uVar7 = 1;
  }
  iVar12 = (int)uVar7;
  *(int *)(param_1 + 0x28) = iVar12 + -1;
  local_50 = param_1;
  iVar9 = __put_e_digits<long_double,std::string>(param_1,param_2,local_4c);
  ios_base::getloc();
  local_80 = (uint)local_80._1_3_;
  pcVar10 = __use_facet<std::ctype<char>>(alStack_58,local_80);
  local_7c = (uint)local_7c._1_3_;
  pnVar11 = __use_facet<std::numpunct<char>>(alStack_58,local_7c);
  cVar13 = (**(code **)(*(int *)pcVar10 + 0x18))(pcVar10,0x30);
  sVar14 = (string)(**(code **)(*(int *)pnVar11 + 8))(pnVar11);
  psVar6 = (string *)in_r6;
  if ((iVar9 < -4) || (iVar12 <= iVar9)) {
    if ((*(ushort *)(param_1 + 0x30) & 0x400) == 0) {
      if (((ulonglong)(byte)*psVar6 << 0x20) >> 0x27 == 0) {
        psVar4 = psVar6 + 1;
      }
      else {
        psVar4 = *(string **)(psVar6 + 8);
      }
      if (sVar14 == psVar4[1]) {
        if ((*(ushort *)(param_1 + 0x30) & 0x4000) == 0) {
          sVar14 = (string)(**(code **)(*(int *)pcVar10 + 0x18))(pcVar10,0x65);
        }
        else {
          sVar14 = (string)(**(code **)(*(int *)pcVar10 + 0x18))(pcVar10,0x45);
        }
        lVar8 = string::find(psVar6,(char)sVar14,0);
        if (((ulonglong)(byte)*psVar6 << 0x20) >> 0x27 == 0) {
          uVar7 = in_r6 + 1;
        }
        else {
          uVar7 = (ulonglong)*(uint *)(psVar6 + 8);
        }
        uVar1 = uVar7 + lVar8;
        do {
          uVar2 = uVar1;
          uVar1 = uVar2 - 1;
        } while (cVar13 == *(char *)uVar1);
        if ((uVar2 & 0xffffffff) != (uVar7 + lVar8 & 0xffffffff)) {
          __ZNSs5eraseESt15__wrap_iteratorISsPcES2_(auStack_60,in_r6);
        }
        if (((ulonglong)(byte)*psVar6 << 0x20) >> 0x27 == 0) {
          psVar6 = psVar6 + 1;
        }
        else {
          psVar6 = *(string **)(psVar6 + 8);
        }
        if (sVar14 == psVar6[2]) {
          string::do_replace(in_r6,1,1,0,0,local_70);
        }
      }
    }
    locale::~locale(alStack_58);
    *(undefined2 *)(local_50 + 0x30) = local_44;
    *(string **)(local_50 + 0x2c) = local_4c;
    *(uint *)(local_50 + 0x28) = local_48;
    local_50[0x33] = local_42;
    if (*(int *)(local_50 + 0x24) == 0) {
      local_50[0x32] = (ios_base)((byte)local_50[0x32] | 1);
    }
    if (((byte)local_50[0x32] & (byte)local_50[0x33]) != 0) {
      _fprintf((FILE *)&DAT_00950758,"ios_base failure in exceptions\n");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  else {
    if (((ulonglong)(byte)*psVar6 << 0x20) >> 0x27 == 0) {
      psVar4 = psVar6 + 1;
    }
    else {
      psVar4 = *(string **)(psVar6 + 8);
    }
    if (sVar14 == psVar4[1]) {
      string::do_replace(in_r6,uVar7 + 1,0xffffffffffffffff,0,0,local_78);
    }
    else {
      string::do_replace(in_r6,1,0xffffffffffffffff,0,0,local_74);
    }
    if (iVar9 < 0) {
      uVar7 = (ulonglong)(LZCOUNT((uint)((byte)*psVar6 >> 7)) << 0x20) >> 0x25;
      if (uVar7 == 0) {
        psVar4 = *(string **)(psVar6 + 8);
      }
      else {
        psVar4 = psVar6 + 1;
      }
      if (sVar14 == psVar4[1]) {
        if (uVar7 == 0) {
          uVar7 = (ulonglong)*(uint *)(psVar6 + 8);
        }
        else {
          uVar7 = in_r6 + 1;
        }
        string::erase(auStack_6c,in_r6,uVar7 + 1);
      }
      string::replace(psVar6,0,0,-iVar9,cVar13);
      string::replace(psVar6,1,0,1,(char)sVar14);
    }
    else if (0 < iVar9) {
      if (((ulonglong)(byte)*psVar6 << 0x20) >> 0x27 == 0) {
        uVar7 = in_r6 + 1;
      }
      else {
        uVar7 = (ulonglong)*(uint *)(psVar6 + 8);
      }
      string::erase(auStack_68,in_r6,uVar7 + 1);
      if ((iVar9 < iVar12 + -1) || ((*(ushort *)(param_1 + 0x30) & 0x400) != 0)) {
        string::replace(psVar6,iVar9 + 1,0,1,(char)sVar14);
      }
    }
    if (((*(ushort *)(param_1 + 0x30) & 0x400) == 0) &&
       (iVar12 = string::find(psVar6,(char)sVar14,0), iVar12 != -1)) {
      if (((ulonglong)(byte)*psVar6 << 0x20) >> 0x27 == 0) {
        uVar7 = (ulonglong)(byte)*psVar6 & 0x7f;
        uVar1 = in_r6 + 1;
      }
      else {
        uVar1 = (ulonglong)*(uint *)(psVar6 + 8);
        uVar7 = (ulonglong)*(uint *)(psVar6 + 4);
      }
      uVar2 = uVar1 + uVar7;
      do {
        uVar3 = uVar2;
        uVar2 = uVar3 - 1;
      } while (cVar13 == *(char *)uVar2);
      if ((uVar3 & 0xffffffff) != (uVar1 + uVar7 & 0xffffffff)) {
        __ZNSs5eraseESt15__wrap_iteratorISsPcES2_(auStack_64,in_r6);
      }
      uVar7 = (ulonglong)(LZCOUNT((uint)((byte)*psVar6 >> 7)) << 0x20) >> 0x25;
      if (uVar7 == 0) {
        uVar5 = *(uint *)(psVar6 + 4);
      }
      else {
        uVar5 = (byte)*psVar6 & 0x7f;
      }
      if (uVar7 == 0) {
        psVar4 = *(string **)(psVar6 + 8);
      }
      else {
        psVar4 = psVar6 + 1;
      }
      if (sVar14 == psVar4[uVar5 - 1]) {
        string::pop_back(psVar6);
      }
    }
    numpunct<char>::grouping();
    uVar15 = (**(code **)(*(int *)pnVar11 + 0xc))(pnVar11);
    __ZSt20__put_grouping_floatIcSsEvT_S1_RKSsRT0_(sVar14,uVar15,asStack_40,in_r6);
    string::~string(asStack_40);
    locale::~locale(alStack_58);
    *(undefined2 *)(local_50 + 0x30) = local_44;
    *(string **)(local_50 + 0x2c) = local_4c;
    *(uint *)(local_50 + 0x28) = local_48;
    local_50[0x33] = local_42;
    if (*(int *)(local_50 + 0x24) == 0) {
      local_50[0x32] = (ios_base)((byte)local_50[0x32] | 1);
    }
    if (((byte)local_50[0x32] & (byte)local_50[0x33]) != 0) {
      _fprintf((FILE *)&DAT_00950758,"ios_base failure in exceptions\n");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  return;
}


