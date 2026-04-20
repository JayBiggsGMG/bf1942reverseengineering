/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::writeToContentCrc32File
 * Entry: 005e39a0
 * Naming: semantic
 */


/* dice::bf::Setup::writeToContentCrc32File(unsigned int) */

void __thiscall dice::bf::Setup::writeToContentCrc32File(Setup *this,uint param_1)

{
  char cVar3;
  string *psVar1;
  byte *pbVar2;
  File aFStack_50 [4];
  Setup local_4c;
  undefined1 auStack_4b [7];
  undefined1 *local_44;
  string asStack_40 [12];
  string local_34;
  undefined1 auStack_33 [7];
  undefined1 *local_2c;
  Setup local_28;
  undefined1 auStack_27 [7];
  undefined1 *local_20;
  string asStack_1c [28];
  
  ref2::io::File::File(aFStack_50);
  getMapId(&local_4c);
  if (((ulonglong)(byte)local_4c << 0x20) >> 0x27 == 0) {
    local_44 = auStack_4b;
  }
  ref2::formatString((char *)asStack_40,"mods/%s/contentCrc32.con",local_44);
  cVar3 = ref2::io::File::open(aFStack_50,asStack_40,3,2,0);
  if (cVar3 == '\0') {
    std::string::~string(asStack_40);
    std::string::~string((string *)&local_4c);
    ref2::io::File::~File(aFStack_50);
  }
  else {
    psVar1 = (string *)gpmToString(*(undefined4 *)(this + 0x2b0));
    std::string::string(&local_34,psVar1);
    ref2::io::File::seek(aFStack_50,2,0);
    getMapId(&local_28);
    if (((ulonglong)(byte)local_34 << 0x20) >> 0x27 == 0) {
      local_2c = auStack_33;
    }
    pbVar2 = (byte *)getCurrentLevel(this);
    if (((ulonglong)*pbVar2 << 0x20) >> 0x27 == 0) {
      pbVar2 = pbVar2 + 1;
    }
    else {
      pbVar2 = *(byte **)(pbVar2 + 8);
    }
    if (((ulonglong)(byte)local_28 << 0x20) >> 0x27 == 0) {
      local_20 = auStack_27;
    }
    ref2::formatString((char *)asStack_1c,"game.addContentCrc32 %s %s %s %u\n",local_20,pbVar2,
                       local_2c,param_1);
    ref2::io::File::write(aFStack_50,asStack_1c);
    std::string::~string(asStack_1c);
    std::string::~string((string *)&local_28);
    ref2::io::File::close(aFStack_50);
    this[0xd9] = (Setup)0x1;
    std::string::~string(&local_34);
    std::string::~string(asStack_40);
    std::string::~string((string *)&local_4c);
    ref2::io::File::~File(aFStack_50);
  }
  return;
}


