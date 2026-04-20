/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::CloudLayer::save
 * Entry: 003582ac
 * Naming: semantic
 */


/* dice::ref2::fx::CloudLayer::save(std::ostringstream&) */

void __thiscall dice::ref2::fx::CloudLayer::save(CloudLayer *this,ostringstream *param_1)

{
  ulonglong uVar1;
  ostream *poVar2;
  ctype *pcVar3;
  char cVar5;
  char *pcVar4;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  locale alStack_60 [8];
  locale alStack_58 [8];
  locale alStack_50 [8];
  locale alStack_48 [8];
  locale alStack_40 [8];
  locale alStack_38 [8];
  locale alStack_30 [48];
  
  poVar2 = std::operator<<((ostream *)param_1,"Cloud.setName ");
  poVar2 = std::operator<<(poVar2,(longlong)(int)this);
  std::ios_base::getloc();
  local_80 = (uint)local_80._1_3_;
  pcVar3 = std::__use_facet<std::ctype<char>>(alStack_60,local_80);
  cVar5 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
  std::locale::~locale(alStack_60);
  poVar2 = (ostream *)std::ostream::put(poVar2,cVar5);
  std::ostream::flush(poVar2);
  pcVar4 = (char *)FUN_00356740(*(undefined4 *)(this + 100));
  poVar2 = std::operator<<((ostream *)param_1,"Cloud.setSrcBlend ");
  poVar2 = std::operator<<(poVar2,pcVar4);
  std::ios_base::getloc();
  local_7c = (uint)local_7c._1_3_;
  pcVar3 = std::__use_facet<std::ctype<char>>(alStack_58,local_7c);
  cVar5 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
  std::locale::~locale(alStack_58);
  poVar2 = (ostream *)std::ostream::put(poVar2,cVar5);
  std::ostream::flush(poVar2);
  pcVar4 = (char *)FUN_00356740(*(undefined4 *)(this + 0x68));
  poVar2 = std::operator<<((ostream *)param_1,"Cloud.setDstBlend ");
  poVar2 = std::operator<<(poVar2,pcVar4);
  std::ios_base::getloc();
  local_78 = (uint)local_78._1_3_;
  pcVar3 = std::__use_facet<std::ctype<char>>(alStack_50,local_78);
  cVar5 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
  std::locale::~locale(alStack_50);
  poVar2 = (ostream *)std::ostream::put(poVar2,cVar5);
  std::ostream::flush(poVar2);
  poVar2 = std::operator<<((ostream *)param_1,"Cloud.setTexScale\t");
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x70));
  std::ios_base::getloc();
  local_74 = (uint)local_74._1_3_;
  pcVar3 = std::__use_facet<std::ctype<char>>(alStack_48,local_74);
  cVar5 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
  std::locale::~locale(alStack_48);
  poVar2 = (ostream *)std::ostream::put(poVar2,cVar5);
  std::ostream::flush(poVar2);
  poVar2 = std::operator<<((ostream *)param_1,"Cloud.setSpeed ");
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x58));
  poVar2 = std::operator<<(poVar2," ");
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x5c));
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x60));
  std::ios_base::getloc();
  local_70 = (uint)local_70._1_3_;
  pcVar3 = std::__use_facet<std::ctype<char>>(alStack_40,local_70);
  cVar5 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
  std::locale::~locale(alStack_40);
  poVar2 = (ostream *)std::ostream::put(poVar2,cVar5);
  std::ostream::flush(poVar2);
  poVar2 = std::operator<<((ostream *)param_1,"Cloud.setHeight ");
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x74));
  std::ios_base::getloc();
  local_6c = (uint)local_6c._1_3_;
  pcVar3 = std::__use_facet<std::ctype<char>>(alStack_38,local_6c);
  cVar5 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
  std::locale::~locale(alStack_38);
  poVar2 = (ostream *)std::ostream::put(poVar2,cVar5);
  std::ostream::flush(poVar2);
  if (((ulonglong)(byte)this[0xc] << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)this[0xc] & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(this + 0x10);
  }
  if (uVar1 != 0) {
    poVar2 = std::operator<<((ostream *)param_1,"Cloud.setTexture ");
    poVar2 = std::operator<<(poVar2,(longlong)(int)this + 0xc);
    std::ios_base::getloc();
    local_68 = (uint)local_68._1_3_;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_30,local_68);
    cVar5 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_30);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar5);
    std::ostream::flush(poVar2);
  }
  return;
}


