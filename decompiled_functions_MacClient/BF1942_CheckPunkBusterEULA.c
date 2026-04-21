/*
 * Program: Battlefield 1942
 * Function: BF1942::CheckPunkBusterEULA
 * Entry: 0002dbe8
 * Naming: semantic
 */


/* BF1942::CheckPunkBusterEULA() */

void BF1942::CheckPunkBusterEULA(void)

{
  bool bVar1;
  __CFString *p_Var3;
  ulonglong uVar2;
  short sVar6;
  __CFString *p_Var4;
  undefined4 uVar5;
  uchar local_70 [8];
  FSRef aFStack_68 [104];
  
  p_Var3 = (__CFString *)___CFStringMakeConstantString("PunkBusterEULA");
  uVar2 = ASL::GetPrefAsBoolean(p_Var3,'\0');
  sVar6 = MacPath2FSRef("pb",aFStack_68,local_70);
  bVar1 = false;
  if ((sVar6 == 0) && (local_70[0] != '\0')) {
    bVar1 = true;
  }
  if (bVar1) {
    if ((uVar2 & 0xff) == 0) {
      p_Var3 = (__CFString *)___CFStringMakeConstantString("PunkBuster EULA");
      p_Var4 = (__CFString *)___CFStringMakeConstantString("PunkBuster");
      uVar5 = EULADialog(p_Var4,p_Var3);
      uVar2 = (ulonglong)(LZCOUNT(uVar5) << 0x20) >> 0x25;
    }
  }
  else {
    uVar2 = 0;
  }
  if (((uVar2 & 0xff) == 0) && (bVar1)) {
    FSDeleteContainer(aFStack_68);
  }
  p_Var3 = (__CFString *)___CFStringMakeConstantString("PunkBusterEULA");
  ASL::SetPrefAsBoolean(p_Var3,(uchar)uVar2);
  ASL::FlushPreferencesToDisk();
  return;
}


