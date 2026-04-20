// Original: InformationKnown
// Cleaned: InformationKnown
// Address: 0x085EEFC0


/* dice::bf::ai::InformationKnown::InformationKnown(dice::bf::ai::AIObject*, unsigned int, float,
   float, float, float, int) */

void __thiscall
dice::bf::ai::InformationKnown::InformationKnown
          (InformationKnown *this,AIObject *param_1,uint param_2,float param_3,float param_4,
          float param_5,float param_6,int param_7)

{
  undefined4 uVar1;
  
  Information::Information((Information *)this,param_1,-1.0);
  *(undefined ***)this = &PTR__InformationKnown_0870f4c8;
  *(float *)(this + 0x3c) = param_3;
  *(float *)(this + 0x40) = param_4;
  *(int *)(this + 0x94) = param_7;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(float *)(this + 8) = param_6;
  *(uint *)(this + 4) = param_2;
  *(float *)(this + 0x14) = param_5;
  *(float *)(this + 0x18) = param_5;
  *(undefined4 *)(this + 0x10) = 0x40;
  uVar1 = (**(code **)(**(int **)(this + 0x20) + 0x28))(*(int **)(this + 0x20));
  *(undefined4 *)(this + 0x90) = uVar1;
  return;
}

