/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Swayer::getSwayMatrix
 * Entry: 008740a4
 * Naming: semantic
 */


/* dice::ref2::geom::Swayer::getSwayMatrix() */

undefined8 * dice::ref2::geom::Swayer::getSwayMatrix(void)

{
  double dVar1;
  double dVar2;
  double dVar3;
  BaseMatrix4 aBStack_60 [96];
  
  dVar1 = 1000.0;
  dVar2 = (double)(m_angleDegreesX * 0.017453292);
  m_swayMatrix._4_4_ = 0.0;
  m_swayMatrix._0_4_ = 1.0;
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
  if ((dVar2 <= 1000.0) && (dVar1 = dVar2, dVar2 < -1000.0)) {
    dVar1 = -1000.0;
  }
  dVar2 = 1000.0;
  if ((dVar1 <= 1000.0) && (dVar2 = dVar1, dVar1 < -1000.0)) {
    dVar2 = -1000.0;
  }
  dVar2 = (double)_sin(dVar2);
  dVar3 = (double)(float)dVar2;
  dVar2 = 1000.0;
  if ((dVar1 <= 1000.0) && (dVar2 = dVar1, dVar1 < -1000.0)) {
    dVar2 = -1000.0;
  }
  dVar1 = (double)_cos(dVar2);
  DAT_009c7208._4_4_ = (float)dVar1;
  DAT_009c7210._0_4_ = (float)dVar3;
  dVar1 = (double)m_angleDegreesZ;
  DAT_009c7218._4_4_ = (float)-dVar3;
  DAT_009c7220._0_4_ = DAT_009c7208._4_4_;
  BaseMatrix4<float>::BaseMatrix4();
  setRotateZDeg<float>(dVar1,aBStack_60);
  BaseMatrix4<float>::rotMult((BaseMatrix4<float> *)&m_swayMatrix,aBStack_60);
  return &m_swayMatrix;
}


