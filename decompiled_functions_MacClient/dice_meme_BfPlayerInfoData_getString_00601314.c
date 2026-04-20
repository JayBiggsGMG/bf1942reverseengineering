/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoData::getString
 * Entry: 00601314
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoData::getString(int, int, int) */

void dice::meme::BfPlayerInfoData::getString(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  byte *pbVar3;
  int in_r6;
  uint in_r7;
  string local_10a0;
  undefined1 auStack_109f [7];
  undefined1 *local_1098;
  string local_1094;
  undefined1 auStack_1093 [7];
  undefined1 *local_108c;
  string local_1088;
  undefined1 auStack_1087 [7];
  undefined1 *local_1080;
  string local_107c;
  undefined1 auStack_107b [7];
  undefined1 *local_1074;
  string local_1070;
  undefined1 auStack_106f [7];
  undefined1 *local_1068;
  string local_1064;
  undefined1 auStack_1063 [7];
  undefined1 *local_105c;
  string local_1058;
  undefined1 auStack_1057 [7];
  undefined1 *local_1050;
  string local_104c;
  undefined1 auStack_104b [7];
  undefined1 *local_1044;
  string local_1040;
  undefined1 auStack_103f [7];
  undefined1 *local_1038;
  string local_1034;
  undefined1 auStack_1033 [7];
  undefined1 *local_102c;
  string local_1028;
  undefined1 auStack_1027 [7];
  undefined1 *local_1020;
  string local_101c;
  undefined1 auStack_101b [7];
  undefined1 *local_1014;
  char acStack_1010 [4112];
  
  pbVar3 = *(byte **)(param_2 + 8);
  iVar2 = 0;
  while( true ) {
    if (pbVar3 == (byte *)0x0) {
      if ((param_3 == 6) || (param_3 - 0x12U < 2)) {
        std::string::string((string *)param_1,"Debriefing/medals/empty_8x8.tga");
      }
      else if ((param_3 < 10) || (0xf < param_3)) {
        if (param_3 - 0x14U < 3) {
          std::string::string((string *)param_1,"Debriefing/medals/empty_8x8.tga");
        }
        else {
          std::string::string((string *)param_1,"");
        }
      }
      else {
        std::string::string((string *)param_1,"Debriefing/medals/empty_8x8.tga");
      }
      return;
    }
    if ((iVar2 == in_r6) && (*(uint *)(pbVar3 + 0xc) == in_r7)) break;
    if (*(uint *)(pbVar3 + 0xc) == in_r7) {
      iVar2 = iVar2 + 1;
    }
    pbVar3 = *(byte **)(pbVar3 + 0x34);
  }
  if (param_3 == 0) {
    if (((ulonglong)*pbVar3 << 0x20) >> 0x27 == 0) {
      pbVar3 = pbVar3 + 1;
    }
    else {
      pbVar3 = *(byte **)(pbVar3 + 8);
    }
    _sprintf(acStack_1010,"%s",pbVar3);
  }
  else if (param_3 == 1) {
    _sprintf(acStack_1010,"%d",(ulonglong)*(uint *)(pbVar3 + 0xc));
  }
  else if (param_3 == 2) {
    _sprintf(acStack_1010,"%d",(ulonglong)*(uint *)(pbVar3 + 0x10));
  }
  else if (param_3 == 3) {
    _sprintf(acStack_1010,"%d",(ulonglong)*(uint *)(pbVar3 + 0x14));
  }
  else if (param_3 == 4) {
    _sprintf(acStack_1010,"%d",(ulonglong)*(uint *)(pbVar3 + 0x18));
  }
  else if (param_3 == 5) {
    _sprintf(acStack_1010,"%d",(ulonglong)*(uint *)(pbVar3 + 0x1c));
  }
  else if (param_3 == 6) {
    getKitPicture((int)&local_10a0);
    if (((ulonglong)(byte)local_10a0 << 0x20) >> 0x27 == 0) {
      local_1098 = auStack_109f;
    }
    _sprintf(acStack_1010,"%s",local_1098);
    std::string::~string(&local_10a0);
  }
  else if (param_3 == 7) {
    _sprintf(acStack_1010,"%d",(ulonglong)*(uint *)(pbVar3 + 0x24));
  }
  else if (param_3 == 8) {
    _sprintf(acStack_1010,"%d",(ulonglong)*(uint *)(pbVar3 + 0x28));
  }
  else if (param_3 == 9) {
    _sprintf(acStack_1010,"%d",(ulonglong)*(uint *)(pbVar3 + 0x30));
  }
  else if (param_3 == 10) {
    getMedalPicture((int)&local_1094,(PlayerInfo *)param_2);
    if (((ulonglong)(byte)local_1094 << 0x20) >> 0x27 == 0) {
      local_108c = auStack_1093;
    }
    _sprintf(acStack_1010,"%s",local_108c);
    std::string::~string(&local_1094);
  }
  else if (param_3 == 0xb) {
    getMedalPicture((int)&local_1088,(PlayerInfo *)param_2);
    if (((ulonglong)(byte)local_1088 << 0x20) >> 0x27 == 0) {
      local_1080 = auStack_1087;
    }
    _sprintf(acStack_1010,"%s",local_1080);
    std::string::~string(&local_1088);
  }
  else if (param_3 == 0xc) {
    getMedalPicture((int)&local_107c,(PlayerInfo *)param_2);
    if (((ulonglong)(byte)local_107c << 0x20) >> 0x27 == 0) {
      local_1074 = auStack_107b;
    }
    _sprintf(acStack_1010,"%s",local_1074);
    std::string::~string(&local_107c);
  }
  else if (param_3 == 0xd) {
    getMedalPicture((int)&local_1070,(PlayerInfo *)param_2);
    if (((ulonglong)(byte)local_1070 << 0x20) >> 0x27 == 0) {
      local_1068 = auStack_106f;
    }
    _sprintf(acStack_1010,"%s",local_1068);
    std::string::~string(&local_1070);
  }
  else if (param_3 == 0xe) {
    getMedalPicture((int)&local_1064,(PlayerInfo *)param_2);
    if (((ulonglong)(byte)local_1064 << 0x20) >> 0x27 == 0) {
      local_105c = auStack_1063;
    }
    _sprintf(acStack_1010,"%s",local_105c);
    std::string::~string(&local_1064);
  }
  else if (param_3 == 0xf) {
    getMedalPicture((int)&local_1058,(PlayerInfo *)param_2);
    if (((ulonglong)(byte)local_1058 << 0x20) >> 0x27 == 0) {
      local_1050 = auStack_1057;
    }
    _sprintf(acStack_1010,"%s",local_1050);
    std::string::~string(&local_1058);
  }
  else if (param_3 == 0x10) {
    _sprintf(acStack_1010,"%d",(ulonglong)pbVar3[0x2d]);
  }
  else if (param_3 == 0x11) {
    if (pbVar3[0x2c] == 0) {
      fVar1 = 0.5;
    }
    else {
      fVar1 = 1.0;
    }
    _sprintf(acStack_1010,"%f",(ulonglong)(double)fVar1 >> 0x20,
             (ulonglong)(double)fVar1 & 0xffffffff);
  }
  else if (param_3 == 0x12) {
    getPlacePicture((int)&local_104c,param_2);
    if (((ulonglong)(byte)local_104c << 0x20) >> 0x27 == 0) {
      local_1044 = auStack_104b;
    }
    _sprintf(acStack_1010,"%s",local_1044);
    std::string::~string(&local_104c);
  }
  else if (param_3 == 0x13) {
    getTeamFlagPicture((int)&local_1040);
    if (((ulonglong)(byte)local_1040 << 0x20) >> 0x27 == 0) {
      local_1038 = auStack_103f;
    }
    _sprintf(acStack_1010,"%s",local_1038);
    std::string::~string(&local_1040);
  }
  else if (param_3 == 0x14) {
    getPlacePicture((int)&local_1034,param_2);
    if (((ulonglong)(byte)local_1034 << 0x20) >> 0x27 == 0) {
      local_102c = auStack_1033;
    }
    _sprintf(acStack_1010,"%s",local_102c);
    std::string::~string(&local_1034);
  }
  else if (param_3 == 0x15) {
    getPlacePicture((int)&local_1028,param_2);
    if (((ulonglong)(byte)local_1028 << 0x20) >> 0x27 == 0) {
      local_1020 = auStack_1027;
    }
    _sprintf(acStack_1010,"%s",local_1020);
    std::string::~string(&local_1028);
  }
  else if (param_3 == 0x16) {
    getPlacePicture((int)&local_101c,param_2);
    if (((ulonglong)(byte)local_101c << 0x20) >> 0x27 == 0) {
      local_1014 = auStack_101b;
    }
    _sprintf(acStack_1010,"%s",local_1014);
    std::string::~string(&local_101c);
  }
  std::string::string((string *)param_1,acStack_1010);
  return;
}


