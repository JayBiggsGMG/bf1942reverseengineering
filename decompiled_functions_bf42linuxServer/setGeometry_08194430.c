// Original: setGeometry
// Cleaned: setGeometry
// Address: 0x08194430


/* dice::ref2::world::setGeometry(dice::ref2::world::IObject*, std::string const&) */

undefined1 __thiscall dice::ref2::world::setGeometry(world *this,IObject *param_1,string *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  
  if (((geom::geometryTemplateManager == (int *)0x0) ||
      (piVar2 = (int *)(**(code **)(*geom::geometryTemplateManager + 0x14))
                                 (geom::geometryTemplateManager,param_1), piVar2 == (int *)0x0)) ||
     (piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(piVar2), piVar2 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)this + 0x24))(this,geom::IID_IGeometry,piVar2,extraout_ECX);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  return uVar1;
}

