/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::save
 * Entry: 0023b274
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0023b2f8) */
/* dice::ref2::rend::PCDX8Texture2D::save() */

undefined8 __thiscall dice::ref2::rend::PCDX8Texture2D::save(PCDX8Texture2D *this)

{
  undefined8 uVar1;
  int *piVar2;
  
  if (this[0x98] == (PCDX8Texture2D)0x0) {
    uVar1 = 0;
  }
  else if (io::cacheManager == (int *)0x0) {
    uVar1 = 0;
  }
  else if (*(int *)(this + 0x20) == 0) {
    piVar2 = (int *)(**(code **)(*io::cacheManager + 0xc))
                              (io::cacheManager,(longlong)(int)this + 0x70);
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)this + 0x68))((longlong)(int)this,piVar2,0);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


