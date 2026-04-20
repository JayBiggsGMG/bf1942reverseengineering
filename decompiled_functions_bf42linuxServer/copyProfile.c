// Original: copyProfile
// Cleaned: copyProfile
// Address: 0x080D41C0


/* dice::bf::Setup::copyProfile(std::string, std::string, int) */

void __thiscall
dice::bf::Setup::copyProfile(undefined4 this,string *param_2,string *param_3,int param_4)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  allocator *paVar5;
  allocator *extraout_ECX;
  allocator *extraout_ECX_00;
  int extraout_EDX;
  char *pcVar6;
  int local_7c [4];
  int local_6c [4];
  int local_5c [4];
  allocator local_4c [16];
  int local_3c [4];
  int local_2c [7];
  
  std::string::string((string *)local_3c,"/",local_4c);
  std::string::string((string *)local_5c,param_2);
  strlen("Controls");
  std::string::append((char *)local_5c,0x86a6657);
  std::operator+((string *)local_2c,(string *)local_5c);
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  std::string::string((string *)local_5c,"/",local_4c);
  std::string::string((string *)local_3c,param_3);
  strlen("Controls");
  std::string::append((char *)local_3c,0x86a6657);
  std::operator+((string *)local_6c,(string *)local_3c);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  std::string::string((string *)local_7c,(string *)local_6c);
  strlen("Air.con");
  std::string::append((char *)local_7c,0x866e255);
  std::string::string((string *)local_5c,(string *)local_2c);
  strlen("Air.con");
  std::string::append((char *)local_5c,0x866e255);
  (**(code **)(*ref2::io::fileManager + 0x1c))
            (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  std::string::string((string *)local_7c,(string *)local_6c);
  strlen("Land.con");
  std::string::append((char *)local_7c,0x866e25d);
  std::string::string((string *)local_5c,(string *)local_2c);
  strlen("Land.con");
  std::string::append((char *)local_5c,0x866e25d);
  (**(code **)(*ref2::io::fileManager + 0x1c))
            (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  std::string::string((string *)local_7c,(string *)local_6c);
  strlen("Common.con");
  std::string::append((char *)local_7c,0x866e266);
  std::string::string((string *)local_5c,(string *)local_2c);
  strlen("Common.con");
  std::string::append((char *)local_5c,0x866e266);
  (**(code **)(*ref2::io::fileManager + 0x1c))
            (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  std::string::string((string *)local_7c,(string *)local_6c);
  strlen("Infantry.con");
  std::string::append((char *)local_7c,0x866e271);
  std::string::string((string *)local_5c,(string *)local_2c);
  strlen("Infantry.con");
  std::string::append((char *)local_5c,0x866e271);
  (**(code **)(*ref2::io::fileManager + 0x1c))
            (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  std::string::string((string *)local_7c,(string *)local_6c);
  sVar2 = strlen("Air.con");
  pcVar6 = "Air.con";
  std::string::append((char *)local_7c,0x866e255);
  removeWriteProtection((string *)local_7c,pcVar6,sVar2,iVar4);
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_7c[0];
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    iVar3 = extraout_EDX;
  }
  std::string::string((string *)local_7c,(string *)local_6c);
  sVar2 = strlen("Land.con");
  pcVar6 = "Land.con";
  std::string::append((char *)local_7c,0x866e25d);
  removeWriteProtection((string *)local_7c,pcVar6,sVar2,iVar3);
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  std::string::string((string *)local_7c,(string *)local_6c);
  sVar2 = strlen("Common.con");
  pcVar6 = "Common.con";
  std::string::append((char *)local_7c,0x866e266);
  removeWriteProtection((string *)local_7c,pcVar6,sVar2,iVar4);
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  std::string::string((string *)local_7c,(string *)local_6c);
  sVar2 = strlen("Infantry.con");
  pcVar6 = "Infantry.con";
  std::string::append((char *)local_7c,0x866e271);
  removeWriteProtection((string *)local_7c,pcVar6,sVar2,iVar4);
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  paVar5 = (allocator *)*piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((int)paVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    paVar5 = extraout_ECX_00;
  }
  if (param_4 == 1) {
    std::string::string((string *)local_7c,param_3);
    strlen("Video.con");
    std::string::append((char *)local_7c,0x866e1ff);
    std::string::string((string *)local_5c,param_2);
    strlen("VideoLow.con");
    std::string::append((char *)local_5c,0x866e313);
    (**(code **)(*ref2::io::fileManager + 0x1c))
              (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    std::string::string((string *)local_7c,param_3);
    strlen("VideoCustom.con");
    std::string::append((char *)local_7c,0x866e27e);
    std::string::string((string *)local_5c,param_2);
    strlen("VideoLow.con");
    std::string::append((char *)local_5c,0x866e313);
    (**(code **)(*ref2::io::fileManager + 0x1c))
              (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    std::string::string((string *)local_7c,param_3);
    strlen("Sound.con");
    std::string::append((char *)local_7c,0x866e212);
    std::string::string((string *)local_5c,param_2);
    strlen("SoundLow.con");
    std::string::append((char *)local_5c,0x866e320);
    (**(code **)(*ref2::io::fileManager + 0x1c))
              (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    std::string::string((string *)local_7c,param_3);
    strlen("GeneralOptions.con");
    std::string::append((char *)local_7c,0x866e225);
    std::string::string((string *)local_5c,param_2);
    strlen("GeneralOptionsLow.con");
    pcVar6 = "GeneralOptionsLow.con";
LAB_080d4ae5:
    std::string::append((char *)local_5c,(uint)pcVar6);
    (**(code **)(*ref2::io::fileManager + 0x1c))
              (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
  }
  else {
    if (param_4 != 2) {
      if (param_4 != 3) goto LAB_080d4635;
      std::string::string((string *)local_7c,param_3);
      strlen("Video.con");
      std::string::append((char *)local_7c,0x866e1ff);
      std::string::string((string *)local_5c,param_2);
      strlen("VideoHigh.con");
      std::string::append((char *)local_5c,0x866e2a7);
      (**(code **)(*ref2::io::fileManager + 0x1c))
                (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
      LOCK();
      piVar1 = (int *)(local_5c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_7c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      std::string::string((string *)local_7c,param_3);
      strlen("VideoCustom.con");
      std::string::append((char *)local_7c,0x866e27e);
      std::string::string((string *)local_5c,param_2);
      strlen("VideoHigh.con");
      std::string::append((char *)local_5c,0x866e2a7);
      (**(code **)(*ref2::io::fileManager + 0x1c))
                (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
      LOCK();
      piVar1 = (int *)(local_5c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_7c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      std::string::string((string *)local_7c,param_3);
      strlen("Sound.con");
      std::string::append((char *)local_7c,0x866e212);
      std::string::string((string *)local_5c,param_2);
      strlen("SoundHigh.con");
      std::string::append((char *)local_5c,0x866e2b5);
      (**(code **)(*ref2::io::fileManager + 0x1c))
                (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
      LOCK();
      piVar1 = (int *)(local_5c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_7c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      std::string::string((string *)local_7c,param_3);
      strlen("GeneralOptions.con");
      std::string::append((char *)local_7c,0x866e225);
      std::string::string((string *)local_5c,param_2);
      strlen("GeneralOptionsHigh.con");
      pcVar6 = "GeneralOptionsHigh.con";
      goto LAB_080d4ae5;
    }
    std::string::string((string *)local_7c,param_3);
    strlen("Video.con");
    std::string::append((char *)local_7c,0x866e1ff);
    std::string::string((string *)local_5c,param_2);
    strlen("VideoMedium.con");
    std::string::append((char *)local_5c,0x866e2da);
    (**(code **)(*ref2::io::fileManager + 0x1c))
              (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    std::string::string((string *)local_7c,param_3);
    strlen("VideoCustom.con");
    std::string::append((char *)local_7c,0x866e27e);
    std::string::string((string *)local_5c,param_2);
    strlen("VideoMedium.con");
    std::string::append((char *)local_5c,0x866e2da);
    (**(code **)(*ref2::io::fileManager + 0x1c))
              (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    std::string::string((string *)local_7c,param_3);
    strlen("Sound.con");
    std::string::append((char *)local_7c,0x866e212);
    std::string::string((string *)local_5c,param_2);
    strlen("SoundMedium.con");
    std::string::append((char *)local_5c,0x866e2ea);
    (**(code **)(*ref2::io::fileManager + 0x1c))
              (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    std::string::string((string *)local_7c,param_3);
    strlen("GeneralOptions.con");
    std::string::append((char *)local_7c,0x866e225);
    std::string::string((string *)local_5c,param_2);
    strlen("GeneralOptionsMedium.con");
    std::string::append((char *)local_5c,0x866e2fa);
    (**(code **)(*ref2::io::fileManager + 0x1c))
              (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
  }
  paVar5 = (allocator *)(local_7c[0] + -0xc);
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy(paVar5);
    paVar5 = extraout_ECX;
  }
LAB_080d4635:
  std::string::string((string *)local_7c,param_3);
  sVar2 = strlen("Video.con");
  pcVar6 = "Video.con";
  std::string::append((char *)local_7c,0x866e1ff);
  removeWriteProtection((string *)local_7c,pcVar6,sVar2,paVar5);
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_7c[0];
  if (iVar4 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  std::string::string((string *)local_7c,param_3);
  sVar2 = strlen("VideoCustom.con");
  pcVar6 = "VideoCustom.con";
  std::string::append((char *)local_7c,0x866e27e);
  removeWriteProtection((string *)local_7c,pcVar6,sVar2,iVar3);
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_7c[0];
  if (iVar4 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  std::string::string((string *)local_7c,param_3);
  sVar2 = strlen("Sound.con");
  pcVar6 = "Sound.con";
  std::string::append((char *)local_7c,0x866e212);
  removeWriteProtection((string *)local_7c,pcVar6,sVar2,iVar3);
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_7c[0];
  if (iVar4 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  std::string::string((string *)local_7c,param_3);
  sVar2 = strlen("GeneralOptions.con");
  pcVar6 = "GeneralOptions.con";
  std::string::append((char *)local_7c,0x866e225);
  removeWriteProtection((string *)local_7c,pcVar6,sVar2,iVar3);
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  std::string::string((string *)local_7c,param_3);
  strlen("SinglePlayerSettings.con");
  std::string::append((char *)local_7c,0x866e28e);
  std::string::string((string *)local_5c,param_2);
  strlen("SinglePlayerSettings.con");
  std::string::append((char *)local_5c,0x866e28e);
  (**(code **)(*ref2::io::fileManager + 0x1c))
            (ref2::io::fileManager,(string *)local_5c,(string *)local_7c,0);
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_7c[0];
  if (iVar4 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  std::string::string((string *)local_7c,param_3);
  sVar2 = strlen("SinglePlayerSettings.con");
  pcVar6 = "SinglePlayerSettings.con";
  std::string::append((char *)local_7c,0x866e28e);
  removeWriteProtection((string *)local_7c,pcVar6,sVar2,iVar3);
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

