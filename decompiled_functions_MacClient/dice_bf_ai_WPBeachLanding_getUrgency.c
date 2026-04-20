/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPBeachLanding::getUrgency
 * Entry: 0070800c
 * Naming: semantic
 */


/* dice::bf::ai::WPBeachLanding::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

double dice::bf::ai::WPBeachLanding::getUrgency(Pos3 *param_1,Bot *param_2)

{
  Pos3 PVar1;
  float fVar2;
  double dVar3;
  
  if (param_1[6] == (Pos3)0x0) {
    PVar1 = param_1[0xc];
    dVar3 = (double)AILandingZone::getDistanceSqr
                              (*(AILandingZone **)(param_1 + 0x1c),(Pos3 *)param_2);
    param_1[0xc] = (Pos3)(dVar3 == 0.0);
    if (dVar3 == 0.0) {
      *(float *)(param_1 + 0x14) = 0.0;
    }
    else {
      dVar3 = (double)AILandingZone::getDistanceSqr
                                (*(AILandingZone **)(param_1 + 0x1c),(Pos3 *)param_2);
      *(float *)(param_1 + 0x14) = (float)dVar3;
    }
    fVar2 = 1.0;
    param_1[4] = (Pos3)((byte)((byte)((ulonglong)(byte)param_1[0xc] - (ulonglong)(byte)PVar1 >> 0x18
                                     ) |
                              (byte)((ulonglong)(byte)PVar1 - (ulonglong)(byte)param_1[0xc] >> 0x18)
                              ) >> 7);
  }
  else {
    fVar2 = 0.0;
  }
  return (double)fVar2;
}


