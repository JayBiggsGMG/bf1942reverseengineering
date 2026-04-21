/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemIndexBlock::doCaching
 * Entry: 002536b4
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemIndexBlock::doCaching(dice::ref2::io::IAsyncMultiStream*, int&,
   __bool8) */

undefined8 __thiscall
dice::ref2::rend::DX8SysmemIndexBlock::doCaching
          (DX8SysmemIndexBlock *this,int *param_1,int *param_2,char param_4)

{
  char cVar2;
  undefined8 uVar1;
  int local_e0;
  string asStack_dc [12];
  string asStack_d0 [16];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  std::string::string(asStack_dc,"");
  std::string::string(asStack_d0,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_dc,0,asStack_d0);
  std::operator<<(aoStack_a0,"No caching on these Babies");
  Debug::~Debug(aDStack_c0);
  std::string::~string(asStack_d0);
  std::string::~string(asStack_dc);
  local_e0 = 0;
  cVar2 = (**(code **)(*(int *)this + 0x54))(this,&local_e0,0,*(undefined4 *)(this + 0x18));
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else if (local_e0 == 0) {
    uVar1 = 0;
  }
  else {
    if (param_4 == '\0') {
      (**(code **)(*param_1 + 0x1c))(param_1,local_e0,*param_2,*(undefined4 *)(this + 0x18));
    }
    else {
      (**(code **)(*param_1 + 0x18))(param_1,local_e0,*param_2,*(undefined4 *)(this + 0x18));
    }
    uVar1 = 1;
    *param_2 = *param_2 + *(int *)(this + 0x18);
  }
  return uVar1;
}


