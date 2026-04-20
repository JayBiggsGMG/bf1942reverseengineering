/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationKnown::InformationKnown
 * Entry: 006682e8
 * Naming: semantic
 */


/* dice::bf::ai::InformationKnown::InformationKnown(dice::bf::ai::AIObject*, unsigned int, float,
   float, float, float, int) */

void __thiscall
dice::bf::ai::InformationKnown::InformationKnown
          (InformationKnown *this,AIObject *param_1,uint param_2,float param_3,float param_4,
          float param_5,float param_6,int param_7)

{
  Information *this_00;
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 in_r10;
  double extraout_f1;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar6 = (double)param_6;
  dVar5 = (double)param_5;
  dVar4 = (double)param_4;
  lVar3 = (longlong)(int)param_2;
  lVar2 = (longlong)(int)param_1;
  this_00 = (Information *)FUN_007a44cc((double)param_3,this,lVar2,lVar3,param_7);
  dVar7 = extraout_f1;
  Information::Information(this_00,(AIObject *)lVar2,-1.0);
  *(undefined ***)this_00 = &PTR__InformationKnown_00943098;
  *(float *)(this_00 + 0x3c) = (float)dVar7;
  *(float *)(this_00 + 0x40) = (float)dVar4;
  *(undefined4 *)(this_00 + 0x94) = in_r10;
  *(float *)(this_00 + 0x44) = 0.0;
  *(float *)(this_00 + 0x48) = 0.0;
  *(float *)(this_00 + 0x4c) = 0.0;
  *(float *)(this_00 + 8) = (float)dVar6;
  *(int *)(this_00 + 4) = (int)lVar3;
  *(undefined4 *)(this_00 + 0x10) = 0x40;
  *(float *)(this_00 + 0x14) = (float)dVar5;
  *(float *)(this_00 + 0x18) = (float)dVar5;
  uVar1 = (**(code **)(**(int **)(this_00 + 0x20) + 0x28))();
  *(undefined4 *)(this_00 + 0x90) = uVar1;
  FUN_007a4518();
  return;
}


