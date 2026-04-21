/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TemperatureTree::propagateToParents
 * Entry: 006189b0
 * Naming: semantic
 */


/* dice::bf::ai::TemperatureTree::propagateToParents(dice::bf::ai::TemperatureTreeModifiers*,
   dice::bf::ai::TemperatureTreeNode, float, float) */

void __thiscall
dice::bf::ai::TemperatureTree::propagateToParents
          (double param_1_00,double param_2,TemperatureTree *this,float *param_1,undefined4 param_5)

{
  switch(param_5) {
  case 0:
    *(float *)this = (float)(param_1_00 * (double)*param_1 + (double)*(float *)this);
    *(float *)(this + 0x14) = (float)((double)*(float *)(this + 0x14) * param_2);
    break;
  case 1:
    *(float *)(this + 4) = (float)(param_1_00 * (double)param_1[1] + (double)*(float *)(this + 4));
    *(float *)(this + 0x18) = (float)((double)*(float *)(this + 0x18) * param_2);
    propagateToParents((double)(float)(param_1_00 * (double)param_1[1]),this,param_1,0);
    break;
  case 2:
    *(float *)(this + 8) = (float)(param_1_00 * (double)param_1[2] + (double)*(float *)(this + 8));
    *(float *)(this + 0x1c) = (float)((double)*(float *)(this + 0x1c) * param_2);
    propagateToParents((double)(float)(param_1_00 * (double)param_1[2]),this,param_1,0);
    break;
  case 3:
    *(float *)(this + 0xc) =
         (float)(param_1_00 * (double)param_1[3] + (double)*(float *)(this + 0xc));
    *(float *)(this + 0x20) = (float)((double)*(float *)(this + 0x20) * param_2);
    propagateToParents((double)(float)(param_1_00 * (double)param_1[3]),this,param_1,1);
    break;
  case 4:
    *(float *)(this + 0x10) =
         (float)(param_1_00 * (double)param_1[4] + (double)*(float *)(this + 0x10));
    *(float *)(this + 0x24) = (float)((double)*(float *)(this + 0x24) * param_2);
    propagateToParents((double)(float)(param_1_00 * (double)param_1[4]),this,param_1,1);
    break;
  case 5:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[5]),this,param_1,2);
    break;
  case 6:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[6]),this,param_1,2);
    break;
  case 7:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[7]),this,param_1,3);
    break;
  case 8:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[8]),this,param_1,4);
    break;
  case 9:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[9]),this,param_1,3);
    break;
  case 10:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[10]),this,param_1,4);
    break;
  case 0xb:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0xb]),this,param_1,7);
    break;
  case 0xc:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0xc]),this,param_1,7);
    break;
  case 0xd:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0xd]),this,param_1,3);
    break;
  case 0xe:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0xe]),this,param_1,8);
    break;
  case 0xf:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0xf]),this,param_1,4);
    break;
  case 0x10:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x10]),this,param_1,8);
    break;
  case 0x11:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x11]),this,param_1,0xb);
    break;
  case 0x12:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x12]),this,param_1,0xb);
    break;
  case 0x13:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x13]),this,param_1,0xc);
    break;
  case 0x14:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x14]),this,param_1,0xc);
    break;
  case 0x15:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x15]),this,param_1,0xd);
    break;
  case 0x16:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x16]),this,param_1,0xd);
    break;
  case 0x17:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x17]),this,param_1,0xe);
    break;
  case 0x18:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x18]),this,param_1,0xe);
    break;
  case 0x19:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x19]),this,param_1,0x10);
    break;
  case 0x1a:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x1a]),this,param_1,0x10);
    break;
  case 0x1b:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x1b]),this,param_1,0xf);
    break;
  case 0x1c:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x1c]),this,param_1,0xf);
    break;
  case 0x1d:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x1d]),this,param_1,5);
    break;
  case 0x1e:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x1e]),this,param_1,5);
    break;
  case 0x1f:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x1f]),this,param_1,5);
    break;
  case 0x20:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x20]),this,param_1,5);
    break;
  case 0x21:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x21]),this,param_1,6);
    break;
  case 0x22:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x22]),this,param_1,6);
    break;
  case 0x23:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x23]),this,param_1,6);
    break;
  case 0x24:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x24]),this,param_1,6);
    break;
  case 0x25:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x25]),this,param_1,6);
    break;
  case 0x26:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x26]),this,param_1,6);
    break;
  case 0x27:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x27]),this,param_1,0x26);
    break;
  case 0x28:
    propagateToParents((double)(float)(param_1_00 * (double)param_1[0x28]),this,param_1,0x26);
  }
  return;
}


