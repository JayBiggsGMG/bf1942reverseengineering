/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherParticleSystem::save
 * Entry: 0035ab0c
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherParticleSystem::save(std::ostringstream&) */

void __thiscall
dice::ref2::fx::WeatherParticleSystem::save(WeatherParticleSystem *this,ostringstream *param_1)

{
  ostream *poVar1;
  ctype *pcVar2;
  char cVar4;
  ostream *poVar3;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  double dVar8;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  locale alStack_80 [8];
  locale alStack_78 [8];
  locale alStack_70 [8];
  locale alStack_68 [8];
  locale alStack_60 [8];
  locale alStack_58 [8];
  locale alStack_50 [8];
  locale alStack_48 [72];
  
  poVar1 = std::operator<<((ostream *)param_1,"WPart.type ");
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(int *)(this + 0x6c));
  std::ios_base::getloc();
  local_a0 = (uint)local_a0._1_3_;
  pcVar2 = std::__use_facet<std::ctype<char>>(alStack_80,local_a0);
  cVar4 = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2,10);
  std::locale::~locale(alStack_80);
  poVar1 = (ostream *)std::ostream::put(poVar1,cVar4);
  std::ostream::flush(poVar1);
  poVar1 = std::operator<<((ostream *)param_1,"WPart.radius ");
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(float *)(this + 0x34));
  std::ios_base::getloc();
  local_9c = (uint)local_9c._1_3_;
  pcVar2 = std::__use_facet<std::ctype<char>>(alStack_78,local_9c);
  cVar4 = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2,10);
  std::locale::~locale(alStack_78);
  poVar1 = (ostream *)std::ostream::put(poVar1,cVar4);
  std::ostream::flush(poVar1);
  poVar1 = std::operator<<((ostream *)param_1,"WPart.partSize ");
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(float *)(this + 0x2c));
  poVar1 = std::operator<<(poVar1," ");
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(float *)(this + 0x30));
  std::ios_base::getloc();
  local_98 = (uint)local_98._1_3_;
  pcVar2 = std::__use_facet<std::ctype<char>>(alStack_70,local_98);
  cVar4 = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2,10);
  std::locale::~locale(alStack_70);
  poVar1 = (ostream *)std::ostream::put(poVar1,cVar4);
  std::ostream::flush(poVar1);
  poVar1 = std::operator<<((ostream *)param_1,"WPart.speed ");
  poVar3 = (ostream *)std::ostream::operator<<(poVar1,*(float *)(this + 0x74));
  std::operator<<(poVar3,'/');
  poVar3 = (ostream *)std::ostream::operator<<(poVar1,*(float *)(this + 0x78));
  std::operator<<(poVar3,'/');
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(float *)(this + 0x7c));
  std::ios_base::getloc();
  local_94 = (uint)local_94._1_3_;
  pcVar2 = std::__use_facet<std::ctype<char>>(alStack_68,local_94);
  cVar4 = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2,10);
  std::locale::~locale(alStack_68);
  poVar1 = (ostream *)std::ostream::put(poVar1,cVar4);
  std::ostream::flush(poVar1);
  poVar1 = std::operator<<((ostream *)param_1,"WPart.numParticles ");
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(int *)(this + 0x10));
  std::ios_base::getloc();
  local_90 = (uint)local_90._1_3_;
  pcVar2 = std::__use_facet<std::ctype<char>>(alStack_60,local_90);
  cVar4 = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2,10);
  std::locale::~locale(alStack_60);
  poVar1 = (ostream *)std::ostream::put(poVar1,cVar4);
  std::ostream::flush(poVar1);
  if (*(int *)(this + 0x48) != 0) {
    uVar6 = (ulonglong)*(uint *)(this + 0x44);
    uVar7 = uVar6 + (ulonglong)*(uint *)(this + 0x48) * 0xc;
    uVar5 = 0;
    for (; (uVar6 & 0xffffffff) != (uVar7 & 0xffffffff); uVar6 = uVar6 + 0xc) {
      poVar1 = std::operator<<((ostream *)param_1,"WPart.setTexture ");
      poVar1 = (ostream *)std::ostream::operator<<(poVar1,uVar5);
      poVar1 = std::operator<<(poVar1," ");
      poVar1 = std::operator<<(poVar1,uVar6);
      std::ios_base::getloc();
      local_8c = local_8c & 0xffffff;
      pcVar2 = std::__use_facet<std::ctype<char>>(alStack_58,local_8c);
      cVar4 = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2,10);
      std::locale::~locale(alStack_58);
      poVar1 = (ostream *)std::ostream::put(poVar1,cVar4);
      std::ostream::flush(poVar1);
      uVar5 = uVar5 + 1;
    }
  }
  dVar8 = (double)*(float *)(this + 0x70);
  if (dVar8 != 0.0) {
    poVar1 = std::operator<<((ostream *)param_1,"WPart.setRndDir ");
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,(float)dVar8);
    std::ios_base::getloc();
    local_88 = local_88 & 0xffffff;
    pcVar2 = std::__use_facet<std::ctype<char>>(alStack_50,local_88);
    cVar4 = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2,10);
    std::locale::~locale(alStack_50);
    poVar1 = (ostream *)std::ostream::put(poVar1,cVar4);
    std::ostream::flush(poVar1);
  }
  poVar1 = std::operator<<((ostream *)param_1,"WPart.displace ");
  poVar3 = (ostream *)std::ostream::operator<<(poVar1,*(float *)(this + 0x168));
  std::operator<<(poVar3,'/');
  poVar3 = (ostream *)std::ostream::operator<<(poVar1,*(float *)(this + 0x16c));
  std::operator<<(poVar3,'/');
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(float *)(this + 0x170));
  std::ios_base::getloc();
  local_84 = (uint)local_84._1_3_;
  pcVar2 = std::__use_facet<std::ctype<char>>(alStack_48,local_84);
  cVar4 = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2,10);
  std::locale::~locale(alStack_48);
  poVar1 = (ostream *)std::ostream::put(poVar1,cVar4);
  std::ostream::flush(poVar1);
  return;
}


