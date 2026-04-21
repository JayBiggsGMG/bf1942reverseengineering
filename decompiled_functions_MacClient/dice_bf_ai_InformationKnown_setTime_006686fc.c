/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationKnown::setTime
 * Entry: 006686fc
 * Naming: semantic
 */


/* dice::bf::ai::InformationKnown::setTime(float, float) */

void __thiscall
dice::bf::ai::InformationKnown::setTime(InformationKnown *this,float param_1,float param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = (double)param_1;
  dVar3 = (double)param_2;
  if ((double)param_2 < 0.0) {
    dVar3 = 0.0;
  }
  if (1.0 < dVar3) {
    dVar3 = 1.0;
  }
  dVar2 = (double)(**(code **)(*(int *)this + 0x18))(dVar1,this);
  if (dVar2 < dVar3) {
    (**(code **)(*(int *)this + 0xc))(dVar1,this);
    if (dVar3 == 0.0) {
      *(float *)(this + 0x3c) = 0.0;
    }
    else {
      *(float *)(this + 0x1c) = -1.0;
      (**(code **)(*(int *)this + 0xc))
                ((double)(float)(dVar1 - (double)(1.0 / (float)(dVar3 * (double)*(float *)(this + 
                                                  0x40)))),this);
    }
  }
  return;
}


