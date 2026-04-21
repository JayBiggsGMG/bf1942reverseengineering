// Original: __uninitialized_fill_n_aux<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*,unsigned_int,dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>
// Cleaned: IID::IVectorCollider
// Address: 0x0838C4C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider, &dice::ref2::geom::IID_IVectorCollider>*
   std::__uninitialized_fill_n_aux<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*, unsigned int,
   dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider, &dice::ref2::geom::IID_IVectorCollider>
   >(dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*, unsigned int,
   dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider, &dice::ref2::geom::IID_IVectorCollider>
   const&, __false_type) */

SmartItf *
std::
__uninitialized_fill_n_aux<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*,unsigned_int,dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>
          (SmartItf *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (SmartItf *)0x0) {
      puVar1 = (undefined4 *)*param_3;
      *(undefined4 **)param_1 = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(puVar1);
      }
    }
    param_1 = param_1 + 4;
  }
  return param_1;
}

