// Original: __copy<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*,dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*>
// Cleaned: IID::ICollisionMesh
// Address: 0x0838CFF0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh, &dice::ref2::geom::IID_ICollisionMesh>*
   std::__copy<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>*, dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>*>(dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>*, dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>*, dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>*, std::random_access_iterator_tag) */

SmartItf *
std::
__copy<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*,dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*>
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

