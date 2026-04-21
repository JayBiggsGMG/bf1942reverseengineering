/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::getIndexBlockMapperStdList
 * Entry: 0024e35c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::getIndexBlockMapperStdList(unsigned int) */

longlong __thiscall
dice::ref2::rend::DX8BlockCluster::getIndexBlockMapperStdList(DX8BlockCluster *this,uint param_1)

{
  if (param_1 == 0) {
    return (longlong)(int)this + 0x24;
  }
  return (longlong)(int)this + 0x30;
}


