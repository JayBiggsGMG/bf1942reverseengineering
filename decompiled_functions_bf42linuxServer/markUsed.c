// Original: markUsed
// Cleaned: markUsed
// Address: 0x08392140


/* dice::ref2::geom::GeometryTemplateManager::markUsed(dice::ref2::geom::IGeometryTemplate*) */

void __thiscall
dice::ref2::geom::GeometryTemplateManager::markUsed
          (GeometryTemplateManager *this,IGeometryTemplate *param_1)

{
  if (param_1 != (IGeometryTemplate *)0x0) {
    param_1[4] = (IGeometryTemplate)0x1;
  }
  return;
}

