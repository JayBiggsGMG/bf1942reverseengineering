// Original: query
// Cleaned: query
// Address: 0x0816BF60


/* dice::ref2::SmartItf<dice::ref2::geom::IGeometry,
   &dice::ref2::geom::IID_IGeometry>::query(unsigned int) */

undefined4 __thiscall
dice::ref2::SmartItf<dice::ref2::geom::IGeometry,&dice::ref2::geom::IID_IGeometry>::query
          (SmartItf<dice::ref2::geom::IGeometry,&dice::ref2::geom::IID_IGeometry> *this,uint param_1
          )

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)this != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)this + 8))(*(undefined4 *)this,param_1,0,0);
  }
  return uVar1;
}

