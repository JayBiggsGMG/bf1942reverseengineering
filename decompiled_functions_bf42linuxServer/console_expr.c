// Original: console_expr
// Cleaned: console::expr
// Address: 0x083F69C0


/* dice::ref2::io::console_expr(std::string const&, std::string const&, std::string const&,
   std::string&) */

bool dice::ref2::io::console_expr(string *param_1,string *param_2,string *param_3,string *param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar10;
  size_t __n;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar11;
  undefined1 *__dest;
  byte *pbVar12;
  byte *pbVar13;
  bool bVar14;
  bool bVar15;
  longdouble lVar16;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60 [5];
  int local_4c [4];
  int local_3c [7];
  float local_20;
  
  __n = strlen("");
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  bVar14 = false;
  __dest = *(undefined1 **)param_4;
  if (((0 < *(int *)(__dest + -4)) || (&DAT_08663f96 < __dest)) ||
     (__dest + *(int *)(__dest + -0xc) < &DAT_08663f96)) {
    bVar14 = true;
  }
  if (bVar14) {
    std::string::_M_replace_safe<char_const*>
              (param_4,__dest,__dest + *(int *)(__dest + -0xc),&DAT_08663f96,&DAT_08663f96 + __n);
  }
  else {
    if ((uint)((int)&DAT_08663f96 + -(int)__dest) < __n) {
      if (-(int)__dest != -0x8663f96) {
        memmove(__dest,&DAT_08663f96,__n);
        __dest = *(undefined1 **)param_4;
      }
    }
    else {
      memcpy(__dest,&DAT_08663f96,__n);
      __dest = *(undefined1 **)param_4;
    }
    *(size_t *)(__dest + -0xc) = __n;
    *(undefined1 *)(__n + *(int *)param_4) = std::string::_Rep::_S_terminal;
  }
  iVar6 = *(int *)(*(int *)param_1 + -0xc);
  if (iVar6 == 0) {
LAB_083f6af6:
    strlen("Error: Syntax error in expression!");
    std::string::assign((char *)param_4,0x869f900);
    return false;
  }
  *(undefined1 *)(iVar6 + *(int *)param_1) = std::string::_Rep::_S_terminal;
  lVar16 = (longdouble)__strtod_internal(*(undefined4 *)param_1,0,0,__n);
  fVar2 = (float)lVar16;
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  local_20 = fVar2;
  iVar6 = __strtol_internal(*(undefined4 *)param_1,0,10,0);
  bVar14 = iVar6 != 0;
  if (*(int *)(*(int *)param_2 + -0xc) == 0) {
    return bVar14;
  }
  iVar6 = std::string::compare((char *)param_1);
  if ((iVar6 == 0) || (iVar6 = std::string::compare((char *)param_1), iVar6 == 0)) {
    iVar6 = *(int *)param_3;
    if (*(int *)(iVar6 + -0xc) == 0) {
      *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
           std::string::_Rep::_S_terminal;
      iVar6 = __strtol_internal(*(undefined4 *)param_2,0,10,0);
      return iVar6 == 0;
    }
  }
  else {
    iVar6 = *(int *)param_3;
  }
  if (((*(int *)(*(int *)param_2 + -0xc) != 0) && (*(int *)(iVar6 + -0xc) == 0)) ||
     ((*(int *)(*(int *)param_2 + -0xc) == 0 && (*(int *)(iVar6 + -0xc) != 0)))) goto LAB_083f6af6;
  uVar7 = CONCAT31((int3)((uint)*(int *)(iVar6 + -0xc) >> 8),std::string::_Rep::_S_terminal);
  *(undefined1 *)(iVar6 + *(int *)(iVar6 + -0xc)) = std::string::_Rep::_S_terminal;
  lVar16 = (longdouble)__strtod_internal(*(undefined4 *)param_3,0,0,uVar7);
  fVar3 = (float)lVar16;
  *(undefined1 *)(*(int *)param_3 + *(int *)(*(int *)param_3 + -0xc)) =
       std::string::_Rep::_S_terminal;
  iVar6 = __strtol_internal(*(undefined4 *)param_3,0,10,0);
  iVar8 = std::string::compare((char *)param_2);
  if (((iVar8 == 0) || (iVar8 = std::string::compare((char *)param_2), iVar8 == 0)) ||
     (iVar8 = std::string::compare((char *)param_2), iVar8 == 0)) {
    local_60[0] = *(uint *)(*(byte **)param_1 + -0xc);
    local_64 = *(uint *)(*(byte **)param_3 + -0xc);
    puVar9 = &local_64;
    if (local_60[0] <= local_64) {
      puVar9 = local_60;
    }
    uVar11 = *puVar9;
    bVar14 = false;
    bVar15 = true;
    pbVar12 = *(byte **)param_1;
    pbVar13 = *(byte **)param_3;
    do {
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      bVar14 = *pbVar12 < *pbVar13;
      bVar15 = *pbVar12 == *pbVar13;
      pbVar12 = pbVar12 + 1;
      pbVar13 = pbVar13 + 1;
    } while (bVar15);
    iVar6 = (int)(char)((!bVar14 && !bVar15) - bVar14);
    if (iVar6 == 0) {
      iVar6 = local_60[0] - local_64;
    }
    return iVar6 == 0;
  }
  iVar8 = std::string::compare((char *)param_2);
  if ((iVar8 == 0) || (iVar8 = std::string::compare((char *)param_2), iVar8 == 0)) {
    local_6c = *(uint *)(*(int *)param_3 + -0xc);
    local_68 = *(uint *)(*(int *)param_1 + -0xc);
    puVar9 = std::min<unsigned_int>(&local_6c,&local_68);
    uVar11 = *puVar9;
    bVar14 = false;
    bVar15 = true;
    pbVar12 = *(byte **)param_3;
    pbVar13 = *(byte **)param_1;
    do {
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      bVar14 = *pbVar12 < *pbVar13;
      bVar15 = *pbVar12 == *pbVar13;
      pbVar12 = pbVar12 + 1;
      pbVar13 = pbVar13 + 1;
    } while (bVar15);
    iVar6 = (int)(char)((!bVar14 && !bVar15) - bVar14);
    if (iVar6 == 0) {
      iVar6 = local_6c - local_68;
    }
    return iVar6 != 0;
  }
  iVar8 = std::string::compare((char *)param_2);
  fVar4 = fVar2;
  fVar5 = fVar3;
  if ((iVar8 == 0) || (iVar8 = std::string::compare((char *)param_2), iVar8 == 0)) {
LAB_083f6ca6:
    bVar10 = fVar4 < fVar5 | (byte)((ushort)((ushort)(NAN(fVar4) || NAN(fVar5)) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar4 == fVar5) << 0xe) >> 8);
  }
  else {
    iVar8 = std::string::compare((char *)param_2);
    if ((iVar8 != 0) && (iVar8 = std::string::compare((char *)param_2), iVar8 != 0)) {
      iVar8 = std::string::compare((char *)param_2);
      fVar4 = fVar3;
      fVar5 = fVar2;
      if ((iVar8 == 0) || (iVar8 = std::string::compare((char *)param_2), iVar8 == 0))
      goto LAB_083f6ca6;
      iVar8 = std::string::compare((char *)param_2);
      fVar3 = fVar2;
      if ((iVar8 != 0) && (iVar8 = std::string::compare((char *)param_2), iVar8 != 0)) {
        iVar8 = std::string::compare((char *)param_2);
        if ((iVar8 == 0) ||
           ((iVar8 = std::string::compare((char *)param_2), iVar8 == 0 ||
            (iVar8 = std::string::compare((char *)param_2), iVar8 == 0)))) {
          if (!bVar14) {
            return false;
          }
        }
        else {
          iVar8 = std::string::compare((char *)param_2);
          if (((iVar8 != 0) && (iVar8 = std::string::compare((char *)param_2), iVar8 != 0)) &&
             (iVar8 = std::string::compare((char *)param_2), iVar8 != 0)) {
            std::operator+((char *)local_4c,(string *)"Error: Unknown operand in expression \"");
            std::string::string((string *)local_3c,(string *)local_4c);
            strlen("\"!");
            std::string::append((char *)local_3c,0x8697e1e);
            std::string::assign(param_4);
            LOCK();
            piVar1 = (int *)(local_3c[0] + -4);
            iVar6 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
            }
            LOCK();
            piVar1 = (int *)(local_4c[0] + -4);
            iVar6 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (0 < iVar6) {
              return false;
            }
            std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
            return false;
          }
          if (bVar14) {
            return true;
          }
        }
        if (iVar6 == 0) {
          return false;
        }
        return true;
      }
    }
    bVar10 = fVar4 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar4) || NAN(fVar3)) << 10) >> 8);
  }
  return bVar10 == 0;
}

