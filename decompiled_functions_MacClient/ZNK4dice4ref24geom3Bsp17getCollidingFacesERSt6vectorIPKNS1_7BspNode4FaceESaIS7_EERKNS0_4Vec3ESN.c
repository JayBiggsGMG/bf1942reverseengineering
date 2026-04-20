/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice4ref24geom3Bsp17getCollidingFacesERSt6vectorIPKNS1_7BspNode4FaceESaIS7_EERKNS0_4Vec3ESN_
 * Entry: 002fee68
 * Naming: semantic
 */


undefined8
__ZNK4dice4ref24geom3Bsp17getCollidingFacesERSt6vectorIPKNS1_7BspNode4FaceESaIS7_EERKNS0_4Vec3ESN_
          (int param_1,int param_2,float *param_3,float *param_4)

{
  DAT_009c3c08 = DAT_009c3c08 + 1;
  DAT_009c3bf8 = param_4[2] - param_3[2];
  dice::ref2::geom::Bsp::m_argDirection = *param_4 - *param_3;
  DAT_009c3bf4 = param_4[1] - param_3[1];
  dice::ref2::geom::Bsp::m_argPositionAndDirection = param_4;
  dice::ref2::geom::Bsp::m_argPosition = param_3;
  dice::ref2::geom::Bsp::m_argFaces = param_2;
  dice::ref2::geom::BspNode::getCollidingFaces((BspNode *)(param_1 + 4));
  dice::ref2::geom::Bsp::m_totalCheckedFaces =
       dice::ref2::geom::Bsp::m_totalCheckedFaces + *(int *)(param_2 + 4);
  return 1;
}


