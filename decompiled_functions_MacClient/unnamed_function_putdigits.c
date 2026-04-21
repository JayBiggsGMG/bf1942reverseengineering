/*
 * Program: Battlefield 1942
 * Function: std::__putdigits<char,unsigned_long>
 * Entry: 007f54d0
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__putdigits<char, unsigned long>(std::ios_base&, unsigned long, char*, std::ctype<char>
   const&, __bool8) */

int std::__putdigits<char,unsigned_long>
              (int param_1,ulonglong param_2,undefined1 *param_3,int *param_4,char param_5)

{
  char cVar1;
  ushort uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 uVar10;
  int iVar7;
  numpunct *pnVar8;
  undefined1 uVar11;
  undefined1 *puVar9;
  undefined1 *puVar12;
  longlong lVar13;
  uint uVar14;
  char cVar15;
  char cVar16;
  ulonglong uVar17;
  undefined1 *puVar18;
  uint local_50;
  locale alStack_48 [8];
  string local_40;
  char local_3f [3];
  uint local_3c;
  char *local_38;
  
  ios_base::getloc();
  if ((param_2 & 0xffffffff) == 0) {
    uVar10 = (**(code **)(*param_4 + 0x18))(param_4,0x30);
    *param_3 = uVar10;
    locale::~locale(alStack_48);
    iVar7 = 1;
  }
  else {
    local_50 = (uint)local_50._1_3_;
    pnVar8 = __use_facet<std::numpunct<char>>(alStack_48,local_50);
    uVar17 = 10;
    uVar2 = *(ushort *)(param_1 + 0x30) & 0x4a;
    if (uVar2 == 0x40) {
      uVar17 = 8;
    }
    else if ((uVar2 < 0x40) && (uVar2 == 8)) {
      uVar17 = 0x10;
    }
    numpunct<char>::grouping();
    uVar4 = (ulonglong)(LZCOUNT((uint)((byte)local_40 >> 7)) << 0x20) >> 0x25;
    if (uVar4 == 0) {
      uVar3 = (ulonglong)local_3c;
    }
    else {
      uVar3 = (ulonglong)(byte)local_40 & 0x7f;
    }
    lVar13 = -((longlong)((-uVar3 | uVar3) << 0x20) >> 0x3f);
    uVar14 = 0;
    cVar15 = '\0';
    cVar16 = '\0';
    if (lVar13 != 0) {
      pcVar6 = local_38;
      if (uVar4 != 0) {
        pcVar6 = local_3f;
      }
      cVar16 = *pcVar6;
      if (cVar16 == '\0') {
        lVar13 = 0;
      }
    }
    if (param_5 != '\0') {
      lVar13 = 0;
    }
    if (lVar13 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = (**(code **)(*(int *)pnVar8 + 0xc))(pnVar8);
    }
    uVar2 = *(ushort *)(param_1 + 0x30);
    puVar12 = param_3;
    while (puVar18 = puVar12, (param_2 & 0xffffffff) != 0) {
      uVar4 = param_2 - (longlong)(int)((param_2 & 0xffffffff) / uVar17) * (longlong)(int)uVar17;
      cVar1 = (char)uVar4;
      if ((uVar4 & 0xffffffff) < 10) {
        uVar11 = (**(code **)(*param_4 + 0x18))(param_4,cVar1 + '0');
      }
      else if ((longlong)(-((ulonglong)uVar2 & 0x4000) << 0x20) < 0) {
        uVar11 = (**(code **)(*param_4 + 0x18))(param_4,cVar1 + '7');
      }
      else {
        uVar11 = (**(code **)(*param_4 + 0x18))(param_4,cVar1 + 'W');
      }
      param_2 = (param_2 & 0xffffffff) / uVar17;
      *puVar18 = uVar11;
      puVar12 = puVar18 + 1;
      if ((((int)param_2 != 0) && (lVar13 != 0)) && (cVar15 = cVar15 + '\x01', cVar15 == cVar16)) {
        *puVar12 = uVar10;
        uVar4 = (ulonglong)(LZCOUNT((uint)((byte)local_40 >> 7)) << 0x20) >> 0x25;
        uVar5 = local_3c;
        if (uVar4 != 0) {
          uVar5 = (byte)local_40 & 0x7f;
        }
        uVar14 = uVar14 + 1;
        if (uVar14 < uVar5) {
          pcVar6 = local_38;
          if (uVar4 != 0) {
            pcVar6 = local_3f;
          }
          cVar16 = pcVar6[uVar14];
          if (cVar16 == '\0') {
            lVar13 = 0;
          }
        }
        cVar15 = '\0';
        puVar12 = puVar18 + 2;
      }
    }
    puVar12 = param_3;
    puVar9 = puVar18;
    if (param_3 != puVar18) {
      for (; puVar9 = puVar9 + -1, puVar12 < puVar9; puVar12 = puVar12 + 1) {
        uVar10 = *puVar12;
        *puVar12 = *puVar9;
        *puVar9 = uVar10;
      }
    }
    string::~string(&local_40);
    locale::~locale(alStack_48);
    iVar7 = (int)puVar18 - (int)param_3;
  }
  return iVar7;
}


