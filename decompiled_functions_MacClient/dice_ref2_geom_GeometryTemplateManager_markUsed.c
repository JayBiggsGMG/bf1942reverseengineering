/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GeometryTemplateManager::markUsed
 * Entry: 00303900
 * Naming: semantic
 */


/* dice::ref2::geom::GeometryTemplateManager::markUsed(dice::ref2::geom::IGeometryTemplate*) */

GeometryTemplateManager * __thiscall
dice::ref2::geom::GeometryTemplateManager::markUsed
          (GeometryTemplateManager *this,IGeometryTemplate *param_1)

{
  if (param_1 == (IGeometryTemplate *)0x0) {
    return this;
  }
  param_1[4] = (IGeometryTemplate)0x1;
  return this;
}


