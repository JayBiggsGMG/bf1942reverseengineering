// Original: setActive
// Cleaned: setActive
// Address: 0x083923E0


/* dice::ref2::geom::GeometryTemplateManager::setActive(dice::ref2::geom::IGeometryTemplate*) */

void __thiscall
dice::ref2::geom::GeometryTemplateManager::setActive
          (GeometryTemplateManager *this,IGeometryTemplate *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(this + 0x24) = 0;
  }
  *(IGeometryTemplate **)(this + 0x24) = param_1;
  if (param_1 != (IGeometryTemplate *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
  }
  return;
}

