/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::getNoBrushes
 * Entry: 001bdcb8
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::getNoBrushes() */

double dice::ref2::tool::TerrainEditor::getNoBrushes(void)

{
  char cVar1;
  longlong lVar2;
  string asStack_b0 [16];
  char acStack_a0 [160];
  
  lVar2 = 0;
  while( true ) {
    _sprintf(acStack_a0,"brush%d",lVar2 + 1);
    std::string::string(asStack_b0,acStack_a0);
    cVar1 = loadNewBrush(asStack_b0);
    std::string::~string(asStack_b0);
    if (cVar1 == '\0') break;
    lVar2 = lVar2 + 1;
  }
  return (double)(float)((double)CONCAT44(0x43300000,(uint)lVar2 ^ 0x80000000) - 4503601774854144.0)
  ;
}


