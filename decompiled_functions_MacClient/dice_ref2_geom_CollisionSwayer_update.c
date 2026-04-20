/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::CollisionSwayer::update
 * Entry: 0032b5b8
 * Naming: semantic
 */


/* dice::ref2::geom::CollisionSwayer::update(float, dice::ref2::geom::SwayerTemplate&, float) */

void dice::ref2::geom::CollisionSwayer::update(float param_1,SwayerTemplate *param_2,float param_3)

{
  int in_r5;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar2 = (double)param_1;
  Swayer::update(param_1,param_2,param_3);
  if (*(char *)(in_r5 + 4) == '\0') {
    if ((*(float *)(param_2 + 0x10) != 0.0) && (*(char *)(in_r5 + 0x35) != '\0')) {
      dVar4 = (double)(float)((double)*(float *)(param_2 + 0x14) - dVar2);
      if (DAT_009c71e8 == 0.0) {
        DAT_009c71e8 = *(float *)(param_2 + 0x10);
      }
      if (dVar4 < 0.0) {
        *(float *)(param_2 + 0x10) = 0.0;
        DAT_009c71e8 = 0.0;
        DAT_00921544 = '\x01';
      }
      else {
        dVar3 = (double)(6.2831855 / *(float *)(in_r5 + 0x28));
        if (DAT_00921544 != '\0') {
          DAT_009c71e4 = (float)(dVar3 * dVar2);
          DAT_00921544 = '\0';
        }
        dVar1 = 1000.0;
        dVar2 = (double)(float)(dVar3 * dVar2 - (double)DAT_009c71e4);
        if ((dVar2 <= 1000.0) && (dVar1 = dVar2, dVar2 < -1000.0)) {
          dVar1 = -1000.0;
        }
        dVar2 = (double)_sin(dVar1);
        Swayer::m_angleDegreesX =
             *(float *)(param_2 + 0x10) * (float)dVar2 *
             *(float *)(in_r5 + 0x2c) * *(float *)(param_2 + 0x18) + Swayer::m_angleDegreesX;
        Swayer::m_angleDegreesZ =
             *(float *)(param_2 + 0x10) * (float)dVar2 *
             *(float *)(in_r5 + 0x2c) * *(float *)(param_2 + 0x1c) + Swayer::m_angleDegreesZ;
        *(float *)(param_2 + 0x10) =
             DAT_009c71e8 * (float)(dVar4 / (double)*(float *)(in_r5 + 0x30));
      }
    }
  }
  else {
    Swayer::m_angleDegreesX =
         *(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x18) * 90.0 + Swayer::m_angleDegreesX;
    Swayer::m_angleDegreesZ =
         *(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x1c) * 90.0 + Swayer::m_angleDegreesZ;
  }
  return;
}


