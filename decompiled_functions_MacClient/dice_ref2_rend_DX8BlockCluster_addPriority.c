/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::addPriority
 * Entry: 0024e958
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::addPriority(float) */

void dice::ref2::rend::DX8BlockCluster::addPriority(float param_1)

{
  undefined8 in_r3;
  
  if (io::resourceManager != (int *)0x0) {
    (**(code **)(*io::resourceManager + 0xc))((double)param_1,io::resourceManager,in_r3);
  }
  return;
}


