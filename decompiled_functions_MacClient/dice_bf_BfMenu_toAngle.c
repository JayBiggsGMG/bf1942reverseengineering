/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::toAngle
 * Entry: 0053e998
 * Naming: semantic
 */


/* dice::bf::BfMenu::toAngle(dice::ref2::Pos3, dice::ref2::Pos3) */

void dice::bf::BfMenu::toAngle
               (undefined8 param_1,float param_2,undefined8 param_3,float param_4,float param_5,
               undefined8 param_6,float param_7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  FUN_007a44cc();
  dVar5 = (double)param_7;
  dVar4 = (double)param_4;
  dVar2 = 0.0;
  dVar1 = (double)_fabs((double)(float)(dVar4 - dVar5));
  dVar3 = (double)(float)dVar1;
  dVar1 = (double)_fabs((double)(param_2 - param_5));
  if (dVar3 != 0.0) {
    if (((param_5 < param_2) && (dVar4 < dVar5)) || ((param_2 < param_5 && (dVar5 < dVar4)))) {
      dVar2 = (double)_atan((double)(float)(dVar3 / (double)(float)dVar1));
      dVar2 = (double)(float)dVar2;
    }
    else {
      dVar2 = (double)_atan((double)(float)((double)(float)dVar1 / dVar3));
      dVar2 = (double)(float)dVar2;
    }
  }
  if ((param_2 <= param_5) || (dVar5 <= dVar4)) {
    if ((param_5 <= param_2) || (dVar5 <= dVar4)) {
      if ((param_5 <= param_2) || (dVar4 <= dVar5)) {
        dVar2 = (double)(float)(dVar2 + 4.71238899230957);
      }
      else {
        dVar2 = (double)(float)(dVar2 + 3.1415927410125732);
      }
    }
    else {
      dVar2 = (double)(float)(dVar2 + 1.5707963705062866);
    }
  }
  FUN_007a4518(dVar2);
  return;
}


