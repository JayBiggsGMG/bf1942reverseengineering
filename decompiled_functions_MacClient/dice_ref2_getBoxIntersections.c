/*
 * Program: Battlefield 1942
 * Function: dice::ref2::getBoxIntersections
 * Entry: 006081f4
 * Naming: semantic
 */


/* dice::ref2::getBoxIntersections(dice::ref2::Pos2 const&, dice::ref2::Pos2 const&,
   dice::ref2::Pos2 const&, dice::ref2::Pos2 const&, dice::ref2::Pos2&, dice::ref2::Pos2&) */

undefined8
dice::ref2::getBoxIntersections
          (Pos2 *param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4,Pos2 *param_5,Pos2 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  double in_f5;
  double in_f6;
  
  fVar1 = *(float *)param_4;
  fVar2 = *(float *)param_2;
  if (fVar1 <= fVar2) {
    if (fVar2 == fVar1) {
      if (*(float *)param_3 <= *(float *)param_1) {
        bVar5 = false;
        fVar2 = fVar1;
        fVar3 = *(float *)param_1;
      }
      else {
        bVar5 = false;
        fVar2 = fVar1;
        fVar3 = *(float *)param_3;
      }
    }
    else {
      fVar4 = *(float *)param_1;
      if (fVar1 < fVar4) {
        return 0;
      }
      if (fVar4 == fVar1) {
        bVar5 = false;
        fVar2 = fVar1;
        fVar3 = fVar4;
      }
      else {
        fVar3 = *(float *)param_3;
        if (fVar3 <= fVar4) {
          bVar5 = false;
          fVar2 = fVar1;
          fVar3 = fVar4;
        }
        else {
          in_f5 = (double)*(float *)(param_2 + 4);
          bVar5 = true;
          fVar2 = fVar1;
          if ((double)*(float *)(param_4 + 4) <= in_f5) {
            in_f5 = (double)*(float *)(param_1 + 4);
          }
        }
      }
    }
  }
  else {
    fVar1 = *(float *)param_3;
    if (fVar2 < fVar1) {
      return 0;
    }
    if (fVar2 == fVar1) {
      bVar5 = false;
      fVar3 = fVar1;
    }
    else {
      fVar3 = *(float *)param_1;
      if (fVar1 <= fVar3) {
        in_f5 = (double)*(float *)(param_4 + 4);
        bVar5 = true;
        if ((double)*(float *)(param_2 + 4) <= in_f5) {
          in_f5 = (double)*(float *)(param_3 + 4);
        }
      }
      else {
        bVar5 = false;
        fVar3 = fVar1;
      }
    }
  }
  *(float *)param_5 = fVar3;
  *(float *)param_6 = fVar2;
  if (bVar5) {
    *(float *)(param_5 + 4) = (float)in_f5;
    *(float *)(param_6 + 4) = (float)in_f5;
  }
  else {
    fVar1 = *(float *)(param_4 + 4);
    fVar2 = *(float *)(param_2 + 4);
    if (fVar1 <= fVar2) {
      if (fVar2 == fVar1) {
        if (*(float *)(param_3 + 4) <= *(float *)(param_1 + 4)) {
          bVar5 = false;
          fVar2 = fVar1;
          fVar3 = *(float *)(param_1 + 4);
        }
        else {
          bVar5 = false;
          fVar2 = fVar1;
          fVar3 = *(float *)(param_3 + 4);
        }
      }
      else {
        fVar4 = *(float *)(param_1 + 4);
        if (fVar1 < fVar4) {
          return 0;
        }
        if (fVar4 == fVar1) {
          bVar5 = false;
          fVar2 = fVar1;
          fVar3 = fVar4;
        }
        else {
          fVar3 = *(float *)(param_3 + 4);
          if (fVar3 <= fVar4) {
            bVar5 = false;
            fVar2 = fVar1;
            fVar3 = fVar4;
          }
          else {
            in_f6 = (double)*(float *)param_2;
            bVar5 = true;
            fVar2 = fVar1;
            if ((double)*(float *)param_4 <= in_f6) {
              in_f6 = (double)*(float *)param_1;
            }
          }
        }
      }
    }
    else {
      fVar1 = *(float *)(param_3 + 4);
      if (fVar2 < fVar1) {
        return 0;
      }
      if (fVar2 == fVar1) {
        bVar5 = false;
        fVar3 = fVar1;
      }
      else {
        fVar3 = *(float *)(param_1 + 4);
        if (fVar1 <= fVar3) {
          in_f6 = (double)*(float *)param_4;
          bVar5 = true;
          if ((double)*(float *)param_2 <= in_f6) {
            in_f6 = (double)*(float *)param_3;
          }
        }
        else {
          bVar5 = false;
          fVar3 = fVar1;
        }
      }
    }
    *(float *)(param_5 + 4) = fVar3;
    *(float *)(param_6 + 4) = fVar2;
    if (bVar5) {
      *(float *)param_5 = (float)in_f6;
      *(float *)param_6 = (float)in_f6;
    }
  }
  return 1;
}


