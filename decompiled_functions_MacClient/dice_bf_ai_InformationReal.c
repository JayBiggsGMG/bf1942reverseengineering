/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationReal::InformationReal
 * Entry: 00668b84
 * Naming: semantic
 */


/* dice::bf::ai::InformationReal::InformationReal(dice::bf::ai::AIObject*, unsigned int, float,
   float, float) */

void __thiscall
dice::bf::ai::InformationReal::InformationReal
          (InformationReal *this,AIObject *param_1,uint param_2,float param_3,float param_4,
          float param_5)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)param_5;
  dVar1 = (double)param_3;
  Information::Information((Information *)this,param_1,-(float)(dVar2 * 2.0 - (double)param_4));
  *(undefined ***)this = &PTR__InformationReal_009430d4;
  *(float *)(this + 8) = (float)dVar2;
  *(uint *)(this + 4) = param_2;
  *(undefined4 *)(this + 0x10) = 0x40;
  *(float *)(this + 0x14) = (float)dVar1;
  *(float *)(this + 0x18) = (float)dVar1;
  return;
}


