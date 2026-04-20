/*
 * Program: Battlefield 1942
 * Function: ASL::GetHDInfo
 * Entry: 0000521c
 * Naming: semantic
 */


/* ASL::GetHDInfo() */

void ASL::GetHDInfo(void)

{
  longlong lVar1;
  short sVar6;
  size_t sVar3;
  undefined8 uVar2;
  int iVar4;
  __CFString *p_Var5;
  FSRef aFStack_398 [80];
  FSRef aFStack_348 [80];
  FSRef aFStack_2f8 [80];
  undefined1 auStack_2a8 [2];
  undefined2 local_2a6;
  undefined4 local_2a4;
  undefined2 local_218;
  undefined1 auStack_216 [534];
  
  lVar1 = GetMyBundleFSRef(aFStack_398);
  if ((int)lVar1 == 0) {
    sVar6 = _FSGetCatalogInfo(aFStack_398,0xc,auStack_2a8,0,0,aFStack_348);
    lVar1 = (longlong)sVar6;
    if (lVar1 == 0) {
      mAppVRef = local_2a6;
      mAppDirID = local_2a4;
      lVar1 = _FSRefMakePath(aFStack_348,&mAppBundlePath,0x400);
      if ((int)lVar1 == 0) {
        ConvertEncodedCString(&mAppBundlePath,&mAppBundlePath,0x400,0x8000100,0);
        sVar3 = _strlen(&mDataDirName);
        if (sVar3 == 0) {
          lVar1 = FSRefSetCurrentDirectory(aFStack_348,(FSRef *)0x0);
          iVar4 = (int)lVar1;
        }
        else {
          uVar2 = _CFStringCreateWithCString(*(undefined4 *)PTR_DAT_00951758,&mDataDirName,0);
          local_218 = _CFStringGetLength();
          _CFStringGetCharacters(uVar2,0,local_218,auStack_216);
          _CFRelease(uVar2);
          sVar6 = _FSMakeFSRefUnicode(aFStack_348,local_218,auStack_216,0xffff,aFStack_2f8);
          lVar1 = (longlong)sVar6;
          if (lVar1 != 0) goto LAB_0000539c;
          lVar1 = FSRefSetCurrentDirectory(aFStack_2f8,(FSRef *)0x0);
          iVar4 = (int)lVar1;
        }
        if (iVar4 == 0) {
          sVar6 = _FindFolder(0xffffffffffff8000,0x70726566,1,&mPrefsVRef,&mPrefsDirID);
          lVar1 = (longlong)sVar6;
        }
      }
    }
  }
LAB_0000539c:
  if ((int)lVar1 != 0) {
    p_Var5 = (__CFString *)___CFStringMakeConstantString("kErrFatalErrorNotCaught");
    ErrorDie(p_Var5);
  }
  return;
}


