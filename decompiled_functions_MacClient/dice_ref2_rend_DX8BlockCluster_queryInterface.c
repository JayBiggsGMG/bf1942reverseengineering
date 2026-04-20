/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::queryInterface
 * Entry: 00842ae8
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::queryInterface(unsigned int) const */

DX8BlockCluster * __thiscall
dice::ref2::rend::DX8BlockCluster::queryInterface(DX8BlockCluster *this,uint param_1)

{
  if ((((param_1 != 1) && (param_1 != 0x10c94e)) && (param_1 != 0x499309fe)) &&
     (param_1 != 0x189a92ff)) {
    this = (DX8BlockCluster *)0x0;
  }
  return this;
}


