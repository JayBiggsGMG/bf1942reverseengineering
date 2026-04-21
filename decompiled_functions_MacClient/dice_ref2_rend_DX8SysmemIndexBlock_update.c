/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemIndexBlock::update
 * Entry: 00253438
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemIndexBlock::update(void const*, unsigned int, unsigned int) */

undefined8 __thiscall
dice::ref2::rend::DX8SysmemIndexBlock::update
          (DX8SysmemIndexBlock *this,void *param_1,uint param_2,uint param_3)

{
  char cVar2;
  undefined8 uVar1;
  void *local_e0;
  string asStack_dc [12];
  string asStack_d0 [16];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  local_e0 = (void *)0x0;
  std::string::string(asStack_dc,"");
  std::string::string(asStack_d0,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_dc,0,asStack_d0);
  std::operator<<(aoStack_a0,"Update called Why??");
  Debug::~Debug(aDStack_c0);
  std::string::~string(asStack_d0);
  std::string::~string(asStack_dc);
  cVar2 = (**(code **)(*(int *)this + 0xc))(this,&local_e0,param_2,param_3);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    if (param_3 == 0) {
      param_3 = *(uint *)(this + 0x18);
    }
    _memcpy(local_e0,param_1,param_3);
    uVar1 = (**(code **)(*(int *)this + 0x10))(this);
  }
  return uVar1;
}


