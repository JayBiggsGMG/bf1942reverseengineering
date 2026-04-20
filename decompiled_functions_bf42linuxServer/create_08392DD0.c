// Original: create
// Cleaned: create
// Address: 0x08392DD0


/* dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,
   &dice::ref2::geom::IID_IGeometryTemplate>::create(unsigned int) */

bool __thiscall
dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>::
create(SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate> *this,
      uint param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  iVar2 = (**(code **)(*classManager + 0x28))(classManager,param_1,geom::IID_IGeometryTemplate,0);
  *(int *)this = iVar2;
  return iVar2 != 0;
}

