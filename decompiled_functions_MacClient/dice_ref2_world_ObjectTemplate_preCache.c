/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplate::preCache
 * Entry: 0018de98
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplate::preCache() const */

void __thiscall dice::ref2::world::ObjectTemplate::preCache(ObjectTemplate *this)

{
  ulonglong uVar1;
  int *piVar2;
  
  uVar1 = (**(code **)(*(int *)this + 0x20))();
  if ((uVar1 & 0x20) == 0) {
    piVar2 = (int *)(**(code **)(*(int *)this + 0x2c))(this);
    (**(code **)(*piVar2 + 0xc))();
    (**(code **)(*piVar2 + 0x10))(piVar2);
  }
  return;
}


