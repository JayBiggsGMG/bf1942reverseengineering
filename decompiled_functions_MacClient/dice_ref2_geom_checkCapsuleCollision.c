/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::checkCapsuleCollision
 * Entry: 00323b90
 * Naming: semantic
 */


/* dice::ref2::geom::checkCapsuleCollision(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

void dice::ref2::geom::checkCapsuleCollision
               (Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  pfVar4 = (float *)FUN_007a44b8(param_1);
  fVar3 = *(float *)param_2 - *pfVar4;
  fVar1 = *pfVar4 - *(float *)param_3;
  fVar2 = *(float *)param_4 - *(float *)param_3;
  dVar7 = (double)(*(float *)((int)param_2 + 4) - pfVar4[1]);
  dVar13 = (double)(*(float *)((int)param_4 + 4) - *(float *)((int)param_3 + 4));
  dVar6 = (double)(*(float *)((int)param_2 + 8) - pfVar4[2]);
  dVar14 = (double)(*(float *)((int)param_4 + 8) - *(float *)((int)param_3 + 8));
  dVar9 = (double)(float)(dVar6 * dVar6 + (double)(fVar3 * fVar3 + (float)(dVar7 * dVar7)));
  dVar10 = (double)(float)(dVar14 * dVar14 + (double)(fVar2 * fVar2 + (float)(dVar13 * dVar13)));
  dVar11 = (double)(pfVar4[1] - *(float *)((int)param_3 + 4));
  dVar8 = -(double)(float)(dVar6 * dVar14 + (double)(fVar3 * fVar2 + (float)(dVar7 * dVar13)));
  dVar5 = (double)(fVar1 * fVar1 + (float)(dVar11 * dVar11));
  dVar12 = (double)(pfVar4[2] - *(float *)((int)param_3 + 8));
  dVar7 = (double)(float)(dVar12 * dVar6 + (double)(fVar1 * fVar3 + (float)(dVar11 * dVar7)));
  dVar6 = (double)(float)(dVar12 * dVar12 + dVar5);
  dVar5 = (double)_fabs((double)(float)(dVar9 * dVar10 - (double)(float)(dVar8 * dVar8)),dVar5);
  fVar3 = (float)dVar5;
  if (fVar3 < 1e-05) {
    if (dVar8 <= 0.0) {
      dVar5 = -dVar7;
      if (dVar5 < dVar9) {
        if (0.0 < dVar7) {
          dVar9 = -(double)(float)(dVar12 * dVar14 +
                                  (double)(fVar1 * fVar2 + (float)(dVar11 * dVar13)));
          if (dVar7 < -dVar8) {
            dVar6 = (double)(float)((double)(float)(dVar5 / dVar8) *
                                    (double)(float)(dVar9 * 2.0 +
                                                   (double)(float)(dVar10 * (double)(float)(dVar5 / 
                                                  dVar8))) + dVar6);
          }
          else {
            dVar6 = (double)(float)(dVar6 + (double)(float)(dVar9 * 2.0 + dVar10));
          }
        }
        else {
          dVar6 = (double)(float)(dVar7 * (double)(float)(dVar5 / dVar9) + dVar6);
        }
      }
      else {
        dVar6 = (double)(float)(dVar6 + (double)(float)(dVar7 * 2.0 + dVar9));
      }
    }
    else if (dVar7 < 0.0) {
      if (dVar9 < -dVar7) {
        dVar5 = -(double)(float)(dVar12 * dVar14 +
                                (double)(fVar1 * fVar2 + (float)(dVar11 * dVar13)));
        if (-(double)(float)(dVar9 + dVar7) < dVar8) {
          dVar11 = (double)(float)(-(double)(float)(dVar9 + dVar7) / dVar8);
          dVar6 = (double)(float)(dVar11 * (double)(float)(dVar10 * dVar11 +
                                                          (double)((float)(dVar8 + dVar5) * 2.0)) +
                                 (double)(float)(dVar6 + (double)(float)(dVar7 * 2.0 + dVar9)));
        }
        else {
          dVar6 = (double)((float)(dVar5 + (double)(float)(dVar8 + dVar7)) * 2.0 +
                          (float)(dVar6 + (double)(float)(dVar9 + dVar10)));
        }
      }
      else {
        dVar6 = (double)(float)(dVar7 * (double)(float)(-dVar7 / dVar9) + dVar6);
      }
    }
  }
  else {
    dVar5 = -(double)(float)(dVar12 * dVar14 + (double)(fVar1 * fVar2 + (float)(dVar11 * dVar13)));
    fVar1 = (float)(dVar8 * dVar5 - (double)(float)(dVar10 * dVar7));
    fVar2 = (float)(dVar8 * dVar7 - (double)(float)(dVar9 * dVar5));
    if (fVar1 < 0.0) {
      if (fVar2 < 0.0) {
        if (0.0 <= dVar7) {
          if (dVar5 < 0.0) {
            if (-dVar5 < dVar10) {
              dVar6 = (double)(float)(dVar5 * (double)(float)(-dVar5 / dVar10) + dVar6);
            }
            else {
              dVar6 = (double)(float)(dVar6 + (double)(float)(dVar5 * 2.0 + dVar10));
            }
          }
        }
        else if (-dVar7 < dVar9) {
          dVar6 = (double)(float)(dVar7 * (double)(float)(-dVar7 / dVar9) + dVar6);
        }
        else {
          dVar6 = (double)(float)(dVar6 + (double)(float)(dVar7 * 2.0 + dVar9));
        }
      }
      else if (fVar3 < fVar2) {
        dVar7 = (double)(float)(dVar8 + dVar7);
        if (0.0 <= dVar7) {
          if (dVar5 < 0.0) {
            if (-dVar5 < dVar10) {
              dVar6 = (double)(float)(dVar5 * (double)(float)(-dVar5 / dVar10) + dVar6);
            }
            else {
              dVar6 = (double)(float)(dVar6 + (double)(float)(dVar5 * 2.0 + dVar10));
            }
          }
        }
        else if (-dVar7 < dVar9) {
          dVar6 = (double)(float)(dVar6 + (double)(float)(dVar5 * 2.0 +
                                                         (double)(float)(dVar7 * (double)(float)(-
                                                  dVar7 / dVar9) + dVar10)));
        }
        else {
          dVar6 = (double)((float)(dVar5 + dVar7) * 2.0 +
                          (float)(dVar6 + (double)(float)(dVar9 + dVar10)));
        }
      }
      else if (dVar5 < 0.0) {
        if (-dVar5 < dVar10) {
          dVar6 = (double)(float)(dVar5 * (double)(float)(-dVar5 / dVar10) + dVar6);
        }
        else {
          dVar6 = (double)(float)(dVar6 + (double)(float)(dVar5 * 2.0 + dVar10));
        }
      }
    }
    else if (fVar3 < fVar1) {
      if (fVar2 < 0.0) {
        if (dVar9 <= -dVar7) {
          dVar5 = (double)(float)(dVar8 + dVar5);
          if (dVar5 < 0.0) {
            if (-dVar5 < dVar10) {
              dVar6 = (double)(float)(dVar6 + (double)(float)(dVar7 * 2.0 +
                                                             (double)(float)(dVar5 * (double)(float)
                                                  (-dVar5 / dVar10) + dVar9)));
            }
            else {
              dVar6 = (double)((float)(dVar7 + dVar5) * 2.0 +
                              (float)(dVar6 + (double)(float)(dVar9 + dVar10)));
            }
          }
          else {
            dVar6 = (double)(float)(dVar6 + (double)(float)(dVar7 * 2.0 + dVar9));
          }
        }
        else if (dVar7 < 0.0) {
          dVar6 = (double)(float)(dVar7 * (double)(float)(-dVar7 / dVar9) + dVar6);
        }
      }
      else if (fVar3 < fVar2) {
        dVar11 = (double)(float)(dVar8 + dVar7);
        if (dVar9 < -dVar11) {
          dVar5 = (double)(float)(dVar8 + dVar5);
          if (dVar5 < 0.0) {
            if (-dVar5 < dVar10) {
              dVar6 = (double)(float)(dVar6 + (double)(float)(dVar7 * 2.0 +
                                                             (double)(float)(dVar5 * (double)(float)
                                                  (-dVar5 / dVar10) + dVar9)));
            }
            else {
              dVar6 = (double)((float)(dVar7 + dVar5) * 2.0 +
                              (float)(dVar6 + (double)(float)(dVar9 + dVar10)));
            }
          }
          else {
            dVar6 = (double)(float)(dVar6 + (double)(float)(dVar7 * 2.0 + dVar9));
          }
        }
        else if (dVar11 < 0.0) {
          dVar6 = (double)(float)(dVar6 + (double)(float)(dVar5 * 2.0 +
                                                         (double)(float)(dVar11 * (double)(float)(-
                                                  dVar11 / dVar9) + dVar10)));
        }
        else {
          dVar6 = (double)(float)(dVar6 + (double)(float)(dVar5 * 2.0 + dVar10));
        }
      }
      else {
        dVar5 = (double)(float)(dVar8 + dVar5);
        if (dVar5 < 0.0) {
          if (-dVar5 < dVar10) {
            dVar6 = (double)(float)(dVar6 + (double)(float)(dVar7 * 2.0 +
                                                           (double)(float)(dVar5 * (double)(float)(-
                                                  dVar5 / dVar10) + dVar9)));
          }
          else {
            dVar6 = (double)((float)(dVar7 + dVar5) * 2.0 +
                            (float)(dVar6 + (double)(float)(dVar9 + dVar10)));
          }
        }
        else {
          dVar6 = (double)(float)(dVar6 + (double)(float)(dVar7 * 2.0 + dVar9));
        }
      }
    }
    else if (fVar2 < 0.0) {
      if (dVar7 < 0.0) {
        if (-dVar7 < dVar9) {
          dVar6 = (double)(float)(dVar7 * (double)(float)(-dVar7 / dVar9) + dVar6);
        }
        else {
          dVar6 = (double)(float)(dVar6 + (double)(float)(dVar7 * 2.0 + dVar9));
        }
      }
    }
    else if (fVar3 < fVar2) {
      dVar7 = (double)(float)(dVar8 + dVar7);
      if (dVar7 < 0.0) {
        if (-dVar7 < dVar9) {
          dVar6 = (double)(float)(dVar6 + (double)(float)(dVar5 * 2.0 +
                                                         (double)(float)(dVar7 * (double)(float)(-
                                                  dVar7 / dVar9) + dVar10)));
        }
        else {
          dVar6 = (double)((float)(dVar5 + dVar7) * 2.0 +
                          (float)(dVar6 + (double)(float)(dVar9 + dVar10)));
        }
      }
      else {
        dVar6 = (double)(float)(dVar6 + (double)(float)(dVar5 * 2.0 + dVar10));
      }
    }
    else {
      dVar11 = (double)(fVar2 * (1.0 / fVar3));
      dVar12 = (double)(fVar1 * (1.0 / fVar3));
      dVar6 = (double)(float)(dVar6 + (double)(float)(dVar12 * (double)(float)(dVar7 * 2.0 +
                                                                              (double)(float)(dVar9 
                                                  * dVar12 + (double)(float)(dVar8 * dVar11))) +
                                                  (double)(float)(dVar11 * (double)(float)(dVar5 * 
                                                  2.0 + (double)(float)(dVar8 * dVar12 +
                                                                       (double)(float)(dVar10 * 
                                                  dVar11))))));
    }
  }
  dVar5 = (double)_fabs(dVar6);
  FUN_007a4504((double)(float)dVar5);
  return;
}


