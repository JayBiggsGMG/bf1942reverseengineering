/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemIndexBlock::nativeLock
 * Entry: 00253540
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemIndexBlock::nativeLock(void**, unsigned int, unsigned int) */

undefined8
dice::ref2::rend::DX8SysmemIndexBlock::nativeLock(void **param_1,uint param_2,uint param_3)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if ((param_1[0xb] == (void *)0x0) && (((uint)param_1[9] & 0x20) != 0)) {
    (**(code **)(*(int *)param_1[0xc] + 0x18))();
  }
  if (((uint)param_1[9] & 0x20) != 0) {
    if (param_1[0xb] == (void *)0x0) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      std::operator<<(aoStack_88,"m_pDX8SysmemIndexBuffer is NULL");
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
    *(uint *)param_2 = (int)param_1[0xb] + (int)param_1[1] * (int)param_1[7] + param_3;
  }
  return 1;
}


