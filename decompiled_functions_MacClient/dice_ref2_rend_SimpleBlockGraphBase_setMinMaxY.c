/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleBlockGraphBase::setMinMaxY
 * Entry: 0024b948
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleBlockGraphBase::setMinMaxY(float, float) */

void __thiscall
dice::ref2::rend::SimpleBlockGraphBase::setMinMaxY
          (SimpleBlockGraphBase *this,float param_1,float param_2)

{
  *(float *)(this + 0x24) = param_1;
  *(float *)(this + 0x28) = param_2;
  return;
}


