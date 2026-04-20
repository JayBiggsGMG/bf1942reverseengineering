/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Sample::Sample
 * Entry: 002206a4
 * Naming: semantic
 */


/* dice::mills::pc::Sample::Sample() */

void * __thiscall dice::mills::pc::Sample::Sample(Sample *this)

{
  void *pvVar1;
  
  ISample::ISample((ISample *)this);
  *(undefined ***)this = &PTR_release_00914058;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  pvVar1 = _memset(this + 8,0,0x12);
  *(undefined4 *)(this + 0x20) = 0;
  return pvVar1;
}


