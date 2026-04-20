/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Swayer::update
 * Entry: 0032b2bc
 * Naming: semantic
 */


/* dice::ref2::geom::Swayer::update(float, dice::ref2::geom::SwayerTemplate&, float) */

void dice::ref2::geom::Swayer::update(float param_1,SwayerTemplate *param_2,float param_3)

{
  float fVar1;
  int in_r5;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = (double)param_3;
  dVar4 = (double)param_1;
  m_swayMatrix._0_4_ = 1.0;
  m_swayMatrix._4_4_ = 0.0;
  DAT_009c7200._0_4_ = 0.0;
  DAT_009c7200._4_4_ = 0.0;
  DAT_009c7208._0_4_ = 0.0;
  DAT_009c7208._4_4_ = 1.0;
  DAT_009c7210._0_4_ = 0.0;
  DAT_009c7210._4_4_ = 0.0;
  DAT_009c7218._0_4_ = 0.0;
  DAT_009c7218._4_4_ = 0.0;
  DAT_009c7220._0_4_ = 1.0;
  DAT_009c7220._4_4_ = 0.0;
  DAT_009c7228._0_4_ = 0.0;
  DAT_009c7228._4_4_ = 0.0;
  DAT_009c7230._0_4_ = 0.0;
  DAT_009c7230._4_4_ = 1.0;
  m_angleDegreesX = 0.0;
  m_angleDegreesZ = 0.0;
  if (*(char *)(in_r5 + 0x34) != '\0') {
    fVar1 = *(float *)(param_2 + 0xc) * *(float *)(in_r5 + 0x10);
    dVar2 = 1000.0;
    dVar3 = (double)(float)((double)(fVar1 * 6.2831855) * dVar4 +
                           (double)(*(float *)(param_2 + 4) * fVar1));
    if ((dVar3 <= 1000.0) && (dVar2 = dVar3, dVar3 < -1000.0)) {
      dVar2 = -1000.0;
    }
    dVar3 = (double)_sin(dVar2);
    m_angleDegreesX = (float)dVar3 * *(float *)(in_r5 + 0x18) * *(float *)(in_r5 + 0xc);
    dVar2 = 1000.0;
    m_angleDegreesZ = (float)dVar3 * *(float *)(in_r5 + 0x1c) * *(float *)(in_r5 + 0xc);
    fVar1 = *(float *)(param_2 + 0xc) * *(float *)(in_r5 + 8);
    dVar4 = (double)(float)((double)(fVar1 * 6.2831855) * dVar4 +
                           (double)(*(float *)(param_2 + 8) * fVar1));
    if ((dVar4 <= 1000.0) && (dVar2 = dVar4, dVar4 < -1000.0)) {
      dVar2 = -1000.0;
    }
    dVar4 = (double)_sin(dVar2);
    fVar1 = *(float *)(in_r5 + 0x14) * (float)dVar4;
    m_angleDegreesX =
         (float)((double)(fVar1 * *(float *)(in_r5 + 0x20) * *(float *)(in_r5 + 0xc) +
                         m_angleDegreesX) * dVar5);
    m_angleDegreesZ =
         (float)((double)(fVar1 * *(float *)(in_r5 + 0x24) * *(float *)(in_r5 + 0xc) +
                         m_angleDegreesZ) * dVar5);
  }
  return;
}


