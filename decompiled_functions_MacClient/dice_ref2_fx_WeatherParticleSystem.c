/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherParticleSystem::WeatherParticleSystem
 * Entry: 0035a244
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherParticleSystem::WeatherParticleSystem() */

void __thiscall
dice::ref2::fx::WeatherParticleSystem::WeatherParticleSystem(WeatherParticleSystem *this)

{
  uint uVar1;
  uint local_80;
  uint local_7c;
  int *local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  string asStack_38 [16];
  float local_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  
  *this = (WeatherParticleSystem)0x0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  local_74 = 0.0;
  local_70 = 0.0;
  *(undefined4 *)(this + 0x10) = 0;
  *(float *)(this + 0x14) = 0.0;
  local_6c = 0.0;
  *(float *)(this + 0x18) = 0.0;
  local_68 = 0.0;
  local_64 = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  local_60 = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x38) = 0.0;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  this[0x40] = (WeatherParticleSystem)0x0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  std::string::string((string *)(this + 0x60),"camera");
  local_5c = 0.0;
  *(undefined4 *)(this + 0x6c) = 0;
  local_58 = -5.0;
  uVar1 = 0;
  *(float *)(this + 0x70) = 1.0;
  *(float *)(this + 0x74) = 0.0;
  local_54 = 0.0;
  local_4c = 1.0;
  *(float *)(this + 0x78) = -5.0;
  *(float *)(this + 0x7c) = 0.0;
  *(float *)(this + 0x80) = 1.0;
  local_50 = 1.0;
  *(float *)(this + 0x84) = 0.0;
  *(float *)(this + 0x88) = 1.0;
  local_48 = 1.0;
  *(float *)(this + 0x8c) = 1.0;
  *(float *)(this + 0x90) = 1.0;
  *(float *)(this + 0x138) = 0.0;
  *(float *)(this + 0x13c) = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_28 = 1e+08;
  fStack_24 = 0.0;
  *(float *)(this + 0x140) = 0.0;
  local_20 = 0.0;
  fStack_1c = 0.0;
  *(undefined8 *)(this + 0x148) = 0x4cbebc2000000000;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(float *)(this + 0x168) = 0.0;
  *(float *)(this + 0x16c) = 0.0;
  *(float *)(this + 0x170) = 0.0;
  *(float *)(this + 0x174) = 0.0;
  *(float *)(this + 0x178) = 1.0;
  *(float *)(this + 0x17c) = 64.0;
  *(float *)(this + 0x180) = 1.0;
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  do {
    local_78 = (int *)0x0;
    local_80 = local_80 & 0xffffff;
    std::
    __vec_deleter<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>>>
    ::push_back((longlong)(int)this + 0x50,&local_78,local_80);
    if (local_78 != (int *)0x0) {
      (**(code **)(*local_78 + 4))();
    }
    std::string::string(asStack_38,"");
    local_7c = local_7c & 0xffffff;
    std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
              ((longlong)(int)this + 0x44,asStack_38,local_7c);
    std::string::~string(asStack_38);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 8);
  return;
}


