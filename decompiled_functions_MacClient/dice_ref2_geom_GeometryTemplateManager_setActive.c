/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GeometryTemplateManager::setActive
 * Entry: 00303ba8
 * Naming: semantic
 */


/* dice::ref2::geom::GeometryTemplateManager::setActive(dice::ref2::geom::IGeometryTemplate*) */

void __thiscall
dice::ref2::geom::GeometryTemplateManager::setActive
          (GeometryTemplateManager *this,IGeometryTemplate *param_1)

{
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 4))();
    *(undefined4 *)(this + 0x24) = 0;
  }
  *(IGeometryTemplate **)(this + 0x24) = param_1;
  if (param_1 != (IGeometryTemplate *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
  }
  return;
}


