/*
 * Program: Battlefield 1942
 * Function: std::__putdigits<wchar_t,unsigned_long>
 * Entry: 008a85c4
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__putdigits<wchar_t, unsigned long>(std::ios_base&, unsigned long, wchar_t*,
   std::ctype<wchar_t> const&, __bool8) */

int std::__putdigits<wchar_t,unsigned_long>
              (int param_1,ulonglong param_2,undefined4 *param_3,int *param_4,char param_5)

{
  char cVar1;
  char cVar2;
  ushort uVar6;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar7;
  numpunct *pnVar8;
  char cVar9;
  char cVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  char cStack0000002b;
  uint local_df;
  uint local_ac;
  char *local_9c;
  undefined4 local_88;
  uint local_78;
  char *local_68;
  locale alStack_60 [8];
  string local_58;
  char acStack_57 [3];
  uint local_54;
  char *local_50;
  
  cStack0000002b = param_5;
  ios_base::getloc();
  if ((param_2 & 0xffffffff) == 0) {
    uVar7 = (**(code **)(*param_4 + 0x28))(param_4,0x30);
    *param_3 = uVar7;
    locale::~locale(alStack_60);
    iVar5 = 1;
  }
  else {
    local_df = (uint)local_df._1_3_;
    pnVar8 = __use_facet<std::numpunct<wchar_t>>(alStack_60,local_df);
    uVar13 = 10;
    uVar6 = *(ushort *)(param_1 + 0x30) & 0x4a;
    if (uVar6 == 0x40) {
      uVar13 = 8;
    }
    else if ((uVar6 < 0x40) && (uVar6 == 8)) {
      uVar13 = 0x10;
    }
    numpunct<wchar_t>::grouping();
    if ((longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20) < 0) {
      local_ac = local_54;
    }
    else {
      local_ac = (byte)local_58 & 0x7f;
    }
    uVar4 = 0;
    cVar9 = '\0';
    uVar3 = -(ulonglong)local_ac | (ulonglong)local_ac;
    uVar12 = (uVar3 << 0x20) >> 0x3f;
    cVar10 = '\0';
    if ((longlong)(uVar3 << 0x20) < 0) {
      if ((longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20) < 0) {
        local_9c = local_50;
      }
      else {
        local_9c = acStack_57;
      }
      cVar10 = *local_9c;
      if (cVar10 == '\0') {
        uVar12 = 0;
      }
    }
    if (cStack0000002b != '\0') {
      uVar12 = 0;
    }
    if (uVar12 == 0) {
      local_88 = 0;
    }
    else {
      local_88 = (**(code **)(*(int *)pnVar8 + 0xc))();
    }
    uVar6 = *(ushort *)(param_1 + 0x30);
    puVar15 = param_3;
    while (puVar11 = puVar15, (param_2 & 0xffffffff) != 0) {
      cVar2 = (char)uVar13;
      cVar1 = (char)param_2;
      if ((param_2 - (longlong)(int)((param_2 & 0xffffffff) / uVar13) * (longlong)(int)uVar13 &
          0xffffffff) < 10) {
        uVar7 = (**(code **)(*param_4 + 0x28))
                          (param_4,(cVar1 - (char)((param_2 & 0xffffffff) / uVar13) * cVar2) + '0');
      }
      else if ((char)(-((ulonglong)uVar6 & 0x4000) >> 0x18) < '\0') {
        uVar7 = (**(code **)(*param_4 + 0x28))
                          (param_4,(cVar1 - (char)((param_2 & 0xffffffff) / uVar13) * cVar2) + '7');
      }
      else {
        uVar7 = (**(code **)(*param_4 + 0x28))
                          (param_4,(cVar1 - (char)((param_2 & 0xffffffff) / uVar13) * cVar2) + 'W');
      }
      param_2 = (param_2 & 0xffffffff) / uVar13;
      *puVar11 = uVar7;
      puVar15 = puVar11 + 1;
      if ((((int)param_2 != 0) && (uVar12 != 0)) && (cVar9 = cVar9 + '\x01', cVar9 == cVar10)) {
        *puVar15 = local_88;
        if ((longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20) < 0) {
          local_78 = local_54;
        }
        else {
          local_78 = (byte)local_58 & 0x7f;
        }
        uVar4 = uVar4 + 1;
        if (uVar4 < local_78) {
          if ((longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20) < 0) {
            local_68 = local_50;
          }
          else {
            local_68 = acStack_57;
          }
          cVar10 = local_68[uVar4];
          if (cVar10 == '\0') {
            uVar12 = 0;
          }
        }
        cVar9 = '\0';
        puVar15 = puVar11 + 2;
      }
    }
    puVar15 = param_3;
    puVar14 = puVar11;
    if (param_3 != puVar11) {
      for (; puVar14 = puVar14 + -1, puVar15 < puVar14; puVar15 = puVar15 + 1) {
        uVar7 = *puVar15;
        *puVar15 = *puVar14;
        *puVar14 = uVar7;
      }
    }
    uVar4 = (int)puVar11 - (int)param_3;
    iVar5 = ((int)uVar4 >> 2) + (uint)((int)uVar4 < 0 && (uVar4 & 3) != 0);
    string::~string(&local_58);
    locale::~locale(alStack_60);
  }
  return iVar5;
}


