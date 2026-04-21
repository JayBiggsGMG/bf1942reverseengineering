/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::initMusic
 * Entry: 0042f248
 * Naming: semantic
 */


/* dice::bf::BfMenu::initMusic() */

void __thiscall dice::bf::BfMenu::initMusic(BfMenu *this)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [12];
  string asStack_24 [36];
  
  lVar1 = (longlong)(int)this;
  uVar2 = Setup::getCurrentModPath(setup);
  std::operator+(asStack_60,uVar2,lVar1 + 0x50c);
  uVar3 = loadMusic(this,asStack_60);
  *(undefined4 *)(this + 0x4f4) = uVar3;
  std::string::~string(asStack_60);
  uVar2 = Setup::getCurrentModPath(setup);
  std::operator+(asStack_54,uVar2,lVar1 + 0x518);
  uVar3 = loadMusic(this,asStack_54);
  *(undefined4 *)(this + 0x4f0) = uVar3;
  std::string::~string(asStack_54);
  uVar2 = Setup::getCurrentModPath(setup);
  std::operator+(asStack_48,uVar2,lVar1 + 0x524);
  uVar3 = loadMusic(this,asStack_48);
  *(undefined4 *)(this + 0x4f8) = uVar3;
  std::string::~string(asStack_48);
  uVar2 = Setup::getCurrentModPath(setup);
  std::operator+(asStack_3c,uVar2,lVar1 + 0x530);
  uVar3 = loadMusic(this,asStack_3c);
  *(undefined4 *)(this + 0x4fc) = uVar3;
  std::string::~string(asStack_3c);
  uVar2 = Setup::getCurrentModPath(setup);
  std::operator+(asStack_30,uVar2,lVar1 + 0x53c);
  uVar3 = loadMusic(this,asStack_30);
  *(undefined4 *)(this + 0x500) = uVar3;
  std::string::~string(asStack_30);
  uVar2 = Setup::getCurrentModPath(setup);
  std::operator+(asStack_24,uVar2,lVar1 + 0x548);
  uVar3 = loadMusic(this,asStack_24);
  *(undefined4 *)(this + 0x504) = uVar3;
  std::string::~string(asStack_24);
  return;
}


