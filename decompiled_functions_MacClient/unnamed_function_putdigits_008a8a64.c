/*
 * Program: Battlefield 1942
 * Function: std::__putdigits<wchar_t,unsigned_long_long>
 * Entry: 008a8a64
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__putdigits<wchar_t, unsigned long long>(std::ios_base&, unsigned long long, wchar_t*,
   std::ctype<wchar_t> const&, __bool8) */

int std::__putdigits<wchar_t,unsigned_long_long>
              (int param_1,longlong param_2,ulonglong param_3,undefined4 *param_4,int *param_5,
              char param_6)

{
  ushort uVar4;
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar6;
  numpunct *pnVar7;
  ulonglong uVar5;
  char cVar8;
  char cVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  char cStack0000002f;
  uint local_df;
  uint local_ac;
  char *local_9c;
  undefined4 local_88;
  uint local_78;
  char *local_68;
  locale alStack_58 [8];
  string local_50;
  char acStack_4f [3];
  uint local_4c;
  char *local_48;
  
  cStack0000002f = param_6;
  ios_base::getloc();
  if (param_3 == 0 && param_2 == 0) {
    uVar6 = (**(code **)(*param_5 + 0x28))(param_5,0x30);
    *param_4 = uVar6;
    locale::~locale(alStack_58);
    iVar3 = 1;
  }
  else {
    local_df = (uint)local_df._1_3_;
    pnVar7 = __use_facet<std::numpunct<wchar_t>>(alStack_58,local_df);
    uVar12 = 10;
    uVar4 = *(ushort *)(param_1 + 0x30) & 0x4a;
    if (uVar4 == 0x40) {
      uVar12 = 8;
    }
    else if ((uVar4 < 0x40) && (uVar4 == 8)) {
      uVar12 = 0x10;
    }
    numpunct<wchar_t>::grouping();
    if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
      local_ac = local_4c;
    }
    else {
      local_ac = (byte)local_50 & 0x7f;
    }
    uVar2 = 0;
    cVar8 = '\0';
    uVar1 = -(ulonglong)local_ac | (ulonglong)local_ac;
    uVar11 = (uVar1 << 0x20) >> 0x3f;
    cVar9 = '\0';
    if ((longlong)(uVar1 << 0x20) < 0) {
      if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
        local_9c = local_48;
      }
      else {
        local_9c = acStack_4f;
      }
      cVar9 = *local_9c;
      if (cVar9 == '\0') {
        uVar11 = 0;
      }
    }
    if (cStack0000002f != '\0') {
      uVar11 = 0;
    }
    if (uVar11 == 0) {
      local_88 = 0;
    }
    else {
      local_88 = (**(code **)(*(int *)pnVar7 + 0xc))();
    }
    uVar4 = *(ushort *)(param_1 + 0x30);
    puVar14 = param_4;
    while (puVar10 = puVar14, param_3 != 0 || param_2 != 0) {
      uVar1 = param_3;
      uVar5 = FUN_007a4748(param_2,param_3,0,uVar12);
      if (uVar5 < (uVar1 < 10)) {
        uVar1 = param_3;
        FUN_007a4748(param_2,param_3,0,uVar12);
        uVar6 = (**(code **)(*param_5 + 0x28))(param_5,(char)uVar1 + '0');
      }
      else if ((char)(-((ulonglong)uVar4 & 0x4000) >> 0x18) < '\0') {
        uVar1 = param_3;
        FUN_007a4748(param_2,param_3,0,uVar12);
        uVar6 = (**(code **)(*param_5 + 0x28))(param_5,(char)uVar1 + '7');
      }
      else {
        uVar1 = param_3;
        FUN_007a4748(param_2,param_3,0,uVar12);
        uVar6 = (**(code **)(*param_5 + 0x28))(param_5,(char)uVar1 + 'W');
      }
      *puVar10 = uVar6;
      puVar14 = puVar10 + 1;
      param_2 = FUN_007a452c(param_2,param_3,0,uVar12);
      if (((param_3 != 0 || param_2 != 0) && (uVar11 != 0)) &&
         (cVar8 = cVar8 + '\x01', cVar8 == cVar9)) {
        *puVar14 = local_88;
        if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
          local_78 = local_4c;
        }
        else {
          local_78 = (byte)local_50 & 0x7f;
        }
        uVar2 = uVar2 + 1;
        if (uVar2 < local_78) {
          if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
            local_68 = local_48;
          }
          else {
            local_68 = acStack_4f;
          }
          cVar9 = local_68[uVar2];
          if (cVar9 == '\0') {
            uVar11 = 0;
          }
        }
        cVar8 = '\0';
        puVar14 = puVar10 + 2;
      }
    }
    puVar14 = param_4;
    puVar13 = puVar10;
    if (param_4 != puVar10) {
      for (; puVar13 = puVar13 + -1, puVar14 < puVar13; puVar14 = puVar14 + 1) {
        uVar6 = *puVar14;
        *puVar14 = *puVar13;
        *puVar13 = uVar6;
      }
    }
    uVar2 = (int)puVar10 - (int)param_4;
    iVar3 = ((int)uVar2 >> 2) + (uint)((int)uVar2 < 0 && (uVar2 & 3) != 0);
    string::~string(&local_50);
    locale::~locale(alStack_58);
  }
  return iVar3;
}


