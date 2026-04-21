// Original: __copy<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*,dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*>
// Cleaned: IID::IVectorCollider
// Address: 0x0838CFC0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider, &dice::ref2::geom::IID_IVectorCollider>*
   std::__copy<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*, dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*>(dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*, dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*, dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*, std::random_access_iterator_tag) */

SmartItf *
std::
__copy<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*,dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*>
          (undefined4 *param_1,int param_2,SmartItf *param_3)

{
  int iVar1;
  
  for (iVar1 = param_2 - (int)param_1 >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
    *(undefined4 *)param_3 = *param_1;
    param_1 = param_1 + 1;
    param_3 = param_3 + 4;
  }
  return param_3;
}

