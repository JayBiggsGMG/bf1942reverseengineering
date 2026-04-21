/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemIndexBlock::doCachingOld
 * Entry: 002537f4
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemIndexBlock::doCachingOld(dice::ref2::io::IStream*, __bool8) */

undefined8 __thiscall
dice::ref2::rend::DX8SysmemIndexBlock::doCachingOld
          (DX8SysmemIndexBlock *this,int *param_1,char param_3)

{
  char cVar2;
  undefined8 uVar1;
  int local_d0;
  string asStack_cc [12];
  string asStack_c0 [16];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  std::string::string(asStack_cc,"");
  std::string::string(asStack_c0,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_cc,0,asStack_c0);
  std::operator<<(aoStack_90,"No caching on these Babies");
  Debug::~Debug(aDStack_b0);
  std::string::~string(asStack_c0);
  std::string::~string(asStack_cc);
  local_d0 = 0;
  cVar2 = (**(code **)(*(int *)this + 0x54))(this,&local_d0,0,*(undefined4 *)(this + 0x18));
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else if (local_d0 == 0) {
    uVar1 = 0;
  }
  else {
    if (param_3 == '\0') {
      (**(code **)(*param_1 + 0x10))(param_1,local_d0,*(undefined4 *)(this + 0x18));
    }
    else {
      (**(code **)(*param_1 + 0xc))(param_1,local_d0,*(undefined4 *)(this + 0x18));
    }
    (**(code **)(*(int *)this + 0x58))(this);
    uVar1 = 1;
  }
  return uVar1;
}


