/*
 * Program: Battlefield 1942
 * Function: std::__putdigits<char,unsigned_long_long>
 * Entry: 007f5814
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__putdigits<char, unsigned long long>(std::ios_base&, unsigned long long, char*,
   std::ctype<char> const&, __bool8) */

int std::__putdigits<char,unsigned_long_long>
              (int param_1,longlong param_2,ulonglong param_3,undefined1 *param_4,int *param_5,
              char param_6)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 uVar9;
  int iVar6;
  numpunct *pnVar7;
  ulonglong uVar5;
  undefined1 uVar10;
  undefined1 *puVar8;
  ulonglong uVar11;
  undefined1 *puVar12;
  char cVar13;
  longlong lVar14;
  undefined8 uVar15;
  char cVar16;
  uint uVar17;
  undefined1 *puVar18;
  uint local_70;
  locale alStack_68 [8];
  string local_60;
  char local_5f [3];
  uint local_5c;
  char *local_58;
  
  ios_base::getloc();
  if (param_3 == 0 && param_2 == 0) {
    uVar9 = (**(code **)(*param_5 + 0x18))(param_5,0x30);
    *param_4 = uVar9;
    locale::~locale(alStack_68);
    iVar6 = 1;
  }
  else {
    local_70 = (uint)local_70._1_3_;
    pnVar7 = __use_facet<std::numpunct<char>>(alStack_68,local_70);
    uVar15 = 10;
    uVar2 = *(ushort *)(param_1 + 0x30) & 0x4a;
    if (uVar2 == 0x40) {
      uVar15 = 8;
    }
    else if ((uVar2 < 0x40) && (uVar2 == 8)) {
      uVar15 = 0x10;
    }
    numpunct<char>::grouping();
    uVar11 = (ulonglong)(LZCOUNT((uint)((byte)local_60 >> 7)) << 0x20) >> 0x25;
    if (uVar11 == 0) {
      uVar5 = (ulonglong)local_5c;
    }
    else {
      uVar5 = (ulonglong)(byte)local_60 & 0x7f;
    }
    lVar14 = -((longlong)((-uVar5 | uVar5) << 0x20) >> 0x3f);
    uVar17 = 0;
    cVar16 = '\0';
    cVar13 = '\0';
    if (lVar14 != 0) {
      pcVar4 = local_58;
      if (uVar11 != 0) {
        pcVar4 = local_5f;
      }
      cVar13 = *pcVar4;
      if (cVar13 == '\0') {
        lVar14 = 0;
      }
    }
    if (param_6 != '\0') {
      lVar14 = 0;
    }
    if (lVar14 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (**(code **)(*(int *)pnVar7 + 0xc))(pnVar7);
    }
    uVar2 = *(ushort *)(param_1 + 0x30);
    puVar12 = param_4;
    while (puVar18 = puVar12, param_3 != 0 || param_2 != 0) {
      uVar11 = param_3;
      uVar5 = FUN_007a4748(param_2,param_3,0,uVar15);
      cVar1 = (char)uVar11;
      if (uVar5 < (uVar11 < 10)) {
        uVar10 = (**(code **)(*param_5 + 0x18))(param_5,cVar1 + '0');
      }
      else if ((longlong)(-((ulonglong)uVar2 & 0x4000) << 0x20) < 0) {
        uVar10 = (**(code **)(*param_5 + 0x18))(param_5,cVar1 + '7');
      }
      else {
        uVar10 = (**(code **)(*param_5 + 0x18))(param_5,cVar1 + 'W');
      }
      *puVar18 = uVar10;
      puVar12 = puVar18 + 1;
      param_2 = FUN_007a452c(param_2,param_3,0,uVar15);
      if (((param_3 != 0 || param_2 != 0) && (lVar14 != 0)) &&
         (cVar16 = cVar16 + '\x01', cVar16 == cVar13)) {
        *puVar12 = uVar9;
        uVar11 = (ulonglong)(LZCOUNT((uint)((byte)local_60 >> 7)) << 0x20) >> 0x25;
        uVar3 = local_5c;
        if (uVar11 != 0) {
          uVar3 = (byte)local_60 & 0x7f;
        }
        uVar17 = uVar17 + 1;
        if (uVar17 < uVar3) {
          pcVar4 = local_58;
          if (uVar11 != 0) {
            pcVar4 = local_5f;
          }
          cVar13 = pcVar4[uVar17];
          if (cVar13 == '\0') {
            lVar14 = 0;
          }
        }
        cVar16 = '\0';
        puVar12 = puVar18 + 2;
      }
    }
    puVar12 = param_4;
    puVar8 = puVar18;
    if (param_4 != puVar18) {
      for (; puVar8 = puVar8 + -1, puVar12 < puVar8; puVar12 = puVar12 + 1) {
        uVar9 = *puVar12;
        *puVar12 = *puVar8;
        *puVar8 = uVar9;
      }
    }
    string::~string(&local_60);
    locale::~locale(alStack_68);
    iVar6 = (int)puVar18 - (int)param_4;
  }
  return iVar6;
}


