/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::save
 * Entry: 0023cad4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0023cb44) */
/* dice::ref2::rend::PCDX8Texture3D::save() */

undefined8 __thiscall dice::ref2::rend::PCDX8Texture3D::save(PCDX8Texture3D *this)

{
  undefined8 uVar1;
  int *piVar2;
  
  if (this[0x84] == (PCDX8Texture3D)0x0) {
    uVar1 = 0;
  }
  else if (io::cacheManager == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*io::cacheManager + 0xc))
                              (io::cacheManager,(longlong)(int)this + 0x58);
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)this + 100))((longlong)(int)this,piVar2,0);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
  }
  return uVar1;
}


