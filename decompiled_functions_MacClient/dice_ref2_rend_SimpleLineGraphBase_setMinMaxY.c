/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleLineGraphBase::setMinMaxY
 * Entry: 0024c760
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleLineGraphBase::setMinMaxY(float, float) */

void __thiscall
dice::ref2::rend::SimpleLineGraphBase::setMinMaxY
          (SimpleLineGraphBase *this,float param_1,float param_2)

{
  *(float *)(this + 0x38) = param_1;
  *(float *)(this + 0x3c) = param_2;
  return;
}


