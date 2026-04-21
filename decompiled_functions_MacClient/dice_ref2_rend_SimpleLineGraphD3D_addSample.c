/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleLineGraphD3D::addSample
 * Entry: 0024ca44
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleLineGraphD3D::addSample(float) */

void __thiscall
dice::ref2::rend::SimpleLineGraphD3D::addSample(SimpleLineGraphD3D *this,float param_1)

{
  double dVar1;
  
  dVar1 = (double)param_1;
  SimpleLineGraphBase::addSample((SimpleLineGraphBase *)this,param_1);
  if (this[0x24] == (SimpleLineGraphD3D)0x0) {
    addSampleFixed(this,(float)dVar1);
  }
  else {
    addSampleRescale(this,(float)dVar1);
  }
  return;
}


