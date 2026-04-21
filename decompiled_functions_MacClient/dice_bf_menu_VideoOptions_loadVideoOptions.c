/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::loadVideoOptions
 * Entry: 004a21fc
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::loadVideoOptions() */

undefined8 __thiscall dice::bf::menu::VideoOptions::loadVideoOptions(VideoOptions *this)

{
  __CFString *p_Var1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char cVar6;
  int iVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  string local_138 [12];
  string asStack_12c [12];
  string asStack_120 [12];
  string asStack_114 [12];
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  undefined1 local_5c;
  
  if (setup[0x220] != (Setup)0x0) {
    std::string::string(asStack_12c,"Settings/Video.con");
    Setup::getValidLoadSettingsDir(asStack_120,setup);
    std::string::string(asStack_114,"");
    std::string::string(asStack_108,"");
    std::string::string(asStack_fc,"");
    std::string::string(asStack_f0,"");
    std::string::string(asStack_e4,"");
    std::string::string(asStack_d8,"");
    std::string::string(asStack_cc,"");
    std::string::string(asStack_c0,"");
    (**(code **)(*ref2::io::mainConsole + 0x24))(ref2::io::mainConsole,asStack_120);
    std::string::~string(asStack_c0);
    std::string::~string(asStack_cc);
    std::string::~string(asStack_d8);
    std::string::~string(asStack_e4);
    std::string::~string(asStack_f0);
    std::string::~string(asStack_fc);
    std::string::~string(asStack_108);
    std::string::~string(asStack_114);
    std::string::~string(asStack_120);
    std::string::~string(asStack_12c);
    std::string::string(asStack_b4,"Settings/VideoDefault.con");
    Setup::getValidLoadSettingsDir(asStack_a8,setup);
    std::string::string(asStack_114,"");
    std::string::string(asStack_108,"");
    std::string::string(asStack_fc,"");
    std::string::string(asStack_f0,"");
    std::string::string(asStack_e4,"");
    std::string::string(asStack_d8,"");
    std::string::string(asStack_cc,"");
    std::string::string(asStack_c0,"");
    (**(code **)(*ref2::io::mainConsole + 0x24))(ref2::io::mainConsole,asStack_a8);
    std::string::~string(asStack_c0);
    std::string::~string(asStack_cc);
    std::string::~string(asStack_d8);
    std::string::~string(asStack_e4);
    std::string::~string(asStack_f0);
    std::string::~string(asStack_fc);
    std::string::~string(asStack_108);
    std::string::~string(asStack_114);
    std::string::~string(asStack_a8);
    std::string::~string(asStack_b4);
    p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayMode");
    iVar2 = ASL::GetPrefAsSInt32(p_Var1,1);
    uVar3 = GameDisplay::IsFullScreen();
    Setup::setFullScreen(setup,(ulonglong)(LZCOUNT((uVar3 & 0xff) - iVar2) << 0x20) >> 0x25);
    meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x50));
    iVar2 = (**(code **)(*ref2::rend::renderer + 0x34))();
    iVar4 = (**(code **)(*ref2::rend::renderer + 0x38))();
    lVar10 = 0;
    uVar3 = 0;
    uVar7 = 0;
    uVar8 = 0;
    for (iVar11 = 0; iVar11 < iVar4; iVar11 = iVar11 + 1) {
      local_6c = *(uint *)(iVar2 + iVar11 * 0x14);
      local_68 = *(uint *)(iVar2 + iVar11 * 0x14 + 4);
      local_64 = *(uint *)(iVar2 + iVar11 * 0x14 + 8);
      local_60 = *(uint *)(iVar2 + iVar11 * 0x14 + 0xc);
      local_5c = *(undefined1 *)(iVar2 + iVar11 * 0x14 + 0x10);
      for (uVar9 = 0; uVar9 < 3; uVar9 = uVar9 + 1) {
        *(undefined4 *)(local_138 + uVar9 * 4) = 0;
      }
      if ((((uVar3 != local_6c) || (uVar7 != local_68)) || (uVar8 != local_64)) &&
         (uVar3 = local_6c, uVar7 = local_68, uVar8 = local_64, local_60 != 0)) {
        local_60 = 0;
        iVar11 = iVar11 + -1;
      }
      cVar6 = Setup::getAllowAllRefreshRates(setup);
      if (cVar6 == '\0') {
        ref2::formatString((char *)asStack_90,"%dx%dx%d",(ulonglong)local_6c,(ulonglong)local_68,
                           (ulonglong)local_64);
        std::string::assign(local_138,asStack_90);
        std::string::~string(asStack_90);
      }
      else {
        ref2::formatString((char *)asStack_9c,"%dx%dx%d @ %d",(ulonglong)local_6c,
                           (ulonglong)local_68,(ulonglong)local_64,(ulonglong)local_60);
        std::string::assign(local_138,asStack_9c);
        std::string::~string(asStack_9c);
      }
      if ((0x27f < local_6c) && (0x1df < local_68)) {
        std::string::string(asStack_84,local_138);
        iVar5 = meme::BfListBoxData::findRow(*(BfListBoxData **)(this + 0x50),0);
        std::string::~string(asStack_84);
        if (iVar5 == -1) {
          std::string::string(asStack_78,local_138);
          meme::BfListBoxData::addCellData
                    ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                     0x3ff0000000000000,*(undefined4 *)(this + 0x50),0);
          std::string::~string(asStack_78);
          if (((*(uint *)(this + 0x40) == local_6c) && (*(uint *)(this + 0x44) == local_68)) &&
             (*(uint *)(this + 0x48) == local_64)) {
            cVar6 = Setup::getAllowAllRefreshRates(setup);
            if (cVar6 == '\0') {
              (**(code **)(**(int **)(this + 0x50) + 0x74))(*(int **)(this + 0x50),lVar10);
              meme::BfListBoxData::setScrollIndex(*(BfListBoxData **)(this + 0x50),(int)lVar10);
            }
            else if (*(uint *)(this + 0x4c) == local_60) {
              (**(code **)(**(int **)(this + 0x50) + 0x74))(*(int **)(this + 0x50),lVar10);
              meme::BfListBoxData::setScrollIndex(*(BfListBoxData **)(this + 0x50),(int)lVar10);
            }
          }
          lVar10 = lVar10 + 1;
        }
      }
      std::string::~string(local_138);
    }
    if (*(int *)(setup + 0x21c) != 0) {
      RenderSetup::graphicDetailHasChanged();
    }
  }
  return 1;
}


