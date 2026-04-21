/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::loadArchives
 * Entry: 005dfb04
 * Naming: semantic
 */


/* dice::bf::Setup::loadArchives(std::string) */

void __thiscall dice::bf::Setup::loadArchives(Setup *this,string *param_2)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  Setup *pSStack00000018;
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  string asStack_140 [12];
  string asStack_134 [12];
  string asStack_128 [12];
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [92];
  
  pSStack00000018 = this;
  (**(code **)(*ref2::io::fileManager + 0x60))();
  std::string::string(asStack_158,param_2);
  iVar1 = getCustomGame(setup,asStack_158);
  std::string::~string(asStack_158);
  uVar2 = ZEXT48("Vehicles");
  iVar5 = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(iVar1 + 0x4c); uVar4 = uVar4 + 1) {
    std::operator+(asStack_170,(char *)(*(int *)(iVar1 + 0x48) + iVar5));
    std::string::string(asStack_14c,"shaders.rfa");
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_170,asStack_14c);
    std::string::~string(asStack_14c);
    std::string::string(asStack_140,"objects.rfa");
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_170,asStack_140);
    std::string::~string(asStack_140);
    std::string::string(asStack_134,"animations.rfa");
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_170,asStack_134);
    std::string::~string(asStack_134);
    std::string::string(asStack_128,"font.rfa");
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_170,asStack_128);
    std::string::~string(asStack_128);
    std::string::string(asStack_11c,"treeMesh.rfa");
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_170,asStack_11c);
    std::string::~string(asStack_11c);
    std::string::string(asStack_110,"texture_001.rfa");
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_170,asStack_110);
    std::string::~string(asStack_110);
    std::string::string(asStack_104,"texture.rfa");
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_170,asStack_104);
    std::string::~string(asStack_104);
    std::string::string(asStack_f8,"sound_001.rfa");
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_170,asStack_f8);
    std::string::~string(asStack_f8);
    std::string::string(asStack_ec,"sound.rfa");
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_170,asStack_ec);
    std::string::~string(asStack_ec);
    std::string::string(asStack_e0,"standardMesh_001.rfa");
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_170,asStack_e0);
    std::string::~string(asStack_e0);
    std::string::string(asStack_d4,"standardMesh.rfa");
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_170,asStack_d4);
    std::string::~string(asStack_d4);
    std::string::string(asStack_c8,"ai.rfa");
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_170,asStack_c8);
    std::string::~string(asStack_c8);
    std::string::string(asStack_bc,(char *)((int)uVar2 + -0x5dc4));
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_170,asStack_bc);
    std::string::~string(asStack_bc);
    std::string::string(asStack_b0,"menu_001.rfa");
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_170,asStack_b0);
    std::string::~string(asStack_b0);
    std::string::string(asStack_a4,"Bf1942/game.rfa");
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_170,asStack_a4);
    std::string::~string(asStack_a4);
    std::string::~string(asStack_170);
    iVar5 = iVar5 + 0xc;
  }
  (**(code **)(*ref2::io::mainConsole + 0x90))(ref2::io::mainConsole,*(undefined4 *)(iVar1 + 0x54));
  getModId();
  iVar1 = getCustomGame(setup,asStack_98);
  std::string::~string(asStack_98);
  lVar3 = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(iVar1 + 0x4c); uVar4 = uVar4 + 1) {
    std::operator+(asStack_164,(char *)(*(int *)(iVar1 + 0x48) + (int)lVar3));
    std::string::string(asStack_8c,"menu.rfa");
    (**(code **)(*ref2::io::fileManager + 0x5c))(ref2::io::fileManager,asStack_164,asStack_8c);
    std::string::~string(asStack_8c);
    std::string::string(asStack_80,"Bf1942/Levels/");
    std::string::string(asStack_74,"");
    (**(code **)(*ref2::io::fileManager + 0x50))
              (ref2::io::fileManager,asStack_164,asStack_80,asStack_74);
    std::string::~string(asStack_74);
    std::string::~string(asStack_80);
    std::string::~string(asStack_164);
    lVar3 = lVar3 + 0xc;
  }
  uVar2 = (**(code **)(*ref2::rend::textureManager + 0x58))();
  (**(code **)(*ref2::rend::textureManager + 0x54))(ref2::rend::textureManager,0);
  std::string::string(asStack_68,"menu/texture/kits/Icon_assault_axis_selected");
  (**(code **)(*ref2::rend::textureManager + 0x20))(ref2::rend::textureManager,asStack_68);
  std::string::~string(asStack_68);
  std::string::string(asStack_5c,"menu/texture/kits/Icon_medic_axis_selected");
  (**(code **)(*ref2::rend::textureManager + 0x20))(ref2::rend::textureManager,asStack_5c);
  std::string::~string(asStack_5c);
  (**(code **)(*ref2::rend::textureManager + 0x54))(ref2::rend::textureManager,uVar2 & 0xff);
  return;
}


