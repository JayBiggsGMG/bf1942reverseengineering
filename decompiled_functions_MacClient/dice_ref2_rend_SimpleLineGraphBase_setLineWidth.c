/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleLineGraphBase::setLineWidth
 * Entry: 0024c798
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleLineGraphBase::setLineWidth(unsigned char) */

undefined8 __thiscall
dice::ref2::rend::SimpleLineGraphBase::setLineWidth(SimpleLineGraphBase *this,uchar param_1)

{
  if (10 < param_1) {
    return 0;
  }
  this[0x41] = (SimpleLineGraphBase)param_1;
  return 1;
}


