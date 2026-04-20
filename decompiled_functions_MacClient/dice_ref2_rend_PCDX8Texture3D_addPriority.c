/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::addPriority
 * Entry: 0023cf80
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::addPriority(float) */

void dice::ref2::rend::PCDX8Texture3D::addPriority(float param_1)

{
  ulonglong in_r3;
  
  if (io::resourceManager != (int *)0x0) {
    if ((in_r3 & 0xffffffff) != 0) {
      in_r3 = in_r3 + 0x14;
    }
    (**(code **)(*io::resourceManager + 0xc))((double)param_1,io::resourceManager,in_r3);
  }
  return;
}


