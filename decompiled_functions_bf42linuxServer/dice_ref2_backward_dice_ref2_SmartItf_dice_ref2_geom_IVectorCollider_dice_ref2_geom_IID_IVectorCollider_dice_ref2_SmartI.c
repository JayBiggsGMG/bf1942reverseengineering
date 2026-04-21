// Original: __copy_backward<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*,dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*>
// Cleaned: IID::IVectorCollider
// Address: 0x0838D110


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider, &dice::ref2::geom::IID_IVectorCollider>*
   std::__copy_backward<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*, dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*>(dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*, dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*, dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*, std::random_access_iterator_tag) */

SmartItf *
std::
__copy_backward<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*,dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*>
          (int param_1,undefined4 *param_2,SmartItf *param_3)

{
  int iVar1;
  
  for (iVar1 = (int)param_2 - param_1 >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
    param_2 = param_2 + -1;
    param_3 = param_3 + -4;
    *(undefined4 *)param_3 = *param_2;
  }
  return param_3;
}

