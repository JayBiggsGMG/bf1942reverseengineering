// Original: getPatchTerrainTemplate
// Cleaned: getPatchTerrainTemplate
// Address: 0x083D2DA0


/* dice::ref2::geom::getPatchTerrainTemplate() */

void dice::ref2::geom::getPatchTerrainTemplate(void)

{
  queryActiveGeometryTemplate<dice::ref2::geom::ITerrainTemplate,&dice::ref2::geom::IID_ITerrainTemplate>
            ();
  return;
}

