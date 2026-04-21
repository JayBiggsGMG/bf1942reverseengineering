/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureCube::addPriority
 * Entry: 0023d640
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureCube::addPriority(float) */

void dice::ref2::rend::PCDX8TextureCube::addPriority(float param_1)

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


