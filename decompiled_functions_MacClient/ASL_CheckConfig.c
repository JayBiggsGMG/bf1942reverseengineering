/*
 * Program: Battlefield 1942
 * Function: ASL::CheckConfig
 * Entry: 00004c48
 * Naming: semantic
 */


/* ASL::CheckConfig() */

void ASL::CheckConfig(void)

{
  bool bVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined *puVar4;
  undefined4 uVar5;
  __CFString *p_Var7;
  undefined8 uVar6;
  short sVar11;
  short sVar12;
  int iVar8;
  int iVar9;
  undefined2 uVar13;
  int *piVar10;
  uint local_1a0;
  undefined4 local_19c;
  undefined4 local_198 [2];
  undefined1 auStack_190 [32];
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined1 *local_144;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 *local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined2 local_dc;
  undefined1 auStack_d8 [72];
  undefined1 auStack_90 [22];
  undefined2 local_7a;
  undefined2 local_74;
  int local_60;
  ushort local_52;
  
  puVar4 = PTR_DAT_00951758;
  _Gestalt(0x63707574,&local_1a0);
  p_Var7 = (__CFString *)___CFStringMakeConstantString("CPU603");
  uVar6 = GetResString(p_Var7);
  if ((int)local_1a0 < 0x103) {
    p_Var7 = (__CFString *)___CFStringMakeConstantString("kErrInsufficientCPU");
    ErrorDie(p_Var7,uVar6);
  }
  _CFRelease(uVar6);
  mGestaltCPU = local_1a0;
  sVar11 = _Gestalt(0x6d636c6b,&local_1a0);
  sVar12 = 0;
  if (sVar11 != 0) {
    sVar12 = _Gestalt(0x70636c6b,&local_1a0);
    local_1a0 = (int)local_1a0 / 1000000;
  }
  if (sVar12 == 0) {
    if ((int)local_1a0 < 500) {
      p_Var7 = (__CFString *)___CFStringMakeConstantString("kErrInsufficientCPUSpeed");
      ErrorDie(p_Var7,500);
    }
    mGestaltCPUSpeed = local_1a0;
  }
  mHasAltivec = (char)((int)mGestaltCPU >> 0x1f) + (0x10b < mGestaltCPU);
  _GetCurrentProcess(&mAppPSN);
  local_110 = auStack_d8;
  local_144 = &mAppProcessName;
  local_148 = 0x3c;
  _GetProcessInformation(&mAppPSN,&local_148);
  mParentPSN = local_120;
  DAT_0097df24 = local_11c;
  sVar12 = _Gestalt(0x73797376,&mGestaltOSVersion);
  if ((sVar12 != 0) || (mGestaltOSVersion < 0x1020)) {
    NumVersion2Str(0x10200000,auStack_190);
    uVar6 = _CFStringCreateWithCString(*(undefined4 *)puVar4,auStack_190,0);
    p_Var7 = (__CFString *)___CFStringMakeConstantString("kErrInsufficientSystemVersion");
    ErrorDie(p_Var7,uVar6);
    _CFRelease(uVar6);
  }
  sVar12 = _Gestalt(0x72616d20,&local_1a0);
  if (sVar12 == 0) {
    mPhysicalRAM = local_1a0;
  }
  sVar12 = _Gestalt(0x6c72616d,&local_1a0);
  if (sVar12 == 0) {
    mLogicalRAM = local_1a0;
  }
  bVar3 = false;
  if (PTR_LAB_00951764 != (undefined *)0x0) {
    _SndSoundManagerVersion(local_198);
    local_19c = local_198[0];
    uVar5 = local_19c;
    local_19c._0_2_ = (short)((uint)local_198[0] >> 0x10);
    bVar1 = 0x33f < local_19c._0_2_;
    local_19c = uVar5;
    if (bVar1) {
      bVar3 = true;
    }
  }
  if (!bVar3) {
    NumVersion2Str(0x3400000,auStack_190);
    uVar6 = _CFStringCreateWithCString(*(undefined4 *)puVar4,auStack_190,0);
    p_Var7 = (__CFString *)___CFStringMakeConstantString("kErrNeedSoundMgr");
    ErrorDie(p_Var7,uVar6);
    _CFRelease(uVar6);
  }
  sVar12 = _Gestalt(0x7174696d,&local_1a0);
  if ((sVar12 != 0) || ((sVar12 == 0 && ((int)local_1a0 < 0x4000000)))) {
    NumVersion2Str(0x4000000,auStack_190);
    uVar6 = _CFStringCreateWithCString(*(undefined4 *)puVar4,auStack_190,0);
    p_Var7 = (__CFString *)___CFStringMakeConstantString("kErrNeedQuickTime");
    ErrorDie(p_Var7,uVar6);
    _CFRelease(uVar6);
  }
  local_168 = 0;
  local_170 = 0x73646563;
  local_16c = 0x2e6d7033;
  local_164 = 0;
  local_160 = 0;
  iVar8 = _FindNextComponent(0,&local_170);
  if (iVar8 == 0) {
    NumVersion2Str(0x4000000,auStack_190);
    uVar6 = _CFStringCreateWithCString(*(undefined4 *)puVar4,auStack_190,0);
    p_Var7 = (__CFString *)___CFStringMakeConstantString("kErrNeedQuickTime");
    ErrorDie(p_Var7,uVar6);
    _CFRelease(uVar6);
  }
  local_154 = 0;
  local_15c = 0x67726970;
  local_158 = 0x4a504547;
  local_150 = 0;
  local_14c = 0;
  iVar9 = _FindNextComponent(0,&local_15c);
  iVar8 = 0;
  if (iVar9 != 0) {
    local_15c = 0x67726578;
    iVar8 = _FindNextComponent(0,&local_15c);
  }
  if (iVar8 == 0) {
    NumVersion2Str(0x4000000,auStack_190);
    uVar6 = _CFStringCreateWithCString(*(undefined4 *)puVar4,auStack_190,0);
    p_Var7 = (__CFString *)___CFStringMakeConstantString("kErrNeedQuickTime");
    ErrorDie(p_Var7,uVar6);
    _CFRelease(uVar6);
  }
  _EnterMovies();
  GetHDInfo();
  _memset(auStack_90,0,0x7a);
  local_74 = 0;
  local_7a = mAppVRef;
  sVar12 = _PBHGetVInfoSync(auStack_90);
  if ((sVar12 != 0) || ((sVar12 == 0 && (local_60 * (uint)local_52 < 0x100000)))) {
    p_Var7 = (__CFString *)___CFStringMakeConstantString("kErrInsufficientHDSpace");
    ErrorDie(p_Var7,0x3ff00000,0);
  }
  if (mGenerateKeyUpEvents != '\0') {
    uVar13 = _IntlScript();
    piVar10 = (int *)_GetResource(0x69746c62,uVar13);
    if (piVar10 != (int *)0x0) {
      puVar2 = (undefined4 *)*piVar10;
      local_10c = *puVar2;
      local_108 = puVar2[1];
      local_104 = puVar2[2];
      local_100 = puVar2[3];
      local_fc = puVar2[4];
      local_f8 = puVar2[5];
      local_f4 = puVar2[6];
      local_f0 = puVar2[7];
      local_ec = puVar2[8];
      local_e8 = puVar2[9];
      local_e4 = puVar2[10];
      local_e0 = puVar2[0xb];
      local_dc = *(undefined2 *)(puVar2 + 0xc);
      _ReleaseResource();
      mKCHR = GetKCHRRes((int)local_fc._0_2_);
    }
  }
  mBuildNumber = _CFBundleGetVersionNumber(mBundle);
  uVar6 = ___CFStringMakeConstantString("CFBundleShortVersionString");
  mAppVersStr = _CFBundleGetValueForInfoDictionaryKey(mBundle,uVar6);
  if (mAppVersStr != 0) {
    _CFRetain();
  }
  uVar6 = ___CFStringMakeConstantString("VersionWithBuildString");
  mAppVersWithBuildStr = _CFBundleGetValueForInfoDictionaryKey(mBundle,uVar6);
  if (mAppVersWithBuildStr != 0) {
    _CFRetain();
  }
  return;
}


