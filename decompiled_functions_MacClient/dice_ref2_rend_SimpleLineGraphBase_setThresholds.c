/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleLineGraphBase::setThresholds
 * Entry: 0024c76c
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleLineGraphBase::setThresholds(float, float) */

undefined8 __thiscall
dice::ref2::rend::SimpleLineGraphBase::setThresholds
          (SimpleLineGraphBase *this,float param_1,float param_2)

{
  if (param_2 <= param_1) {
    return 0;
  }
  *(float *)(this + 0x30) = param_1;
  *(float *)(this + 0x34) = param_2;
  return 1;
}


