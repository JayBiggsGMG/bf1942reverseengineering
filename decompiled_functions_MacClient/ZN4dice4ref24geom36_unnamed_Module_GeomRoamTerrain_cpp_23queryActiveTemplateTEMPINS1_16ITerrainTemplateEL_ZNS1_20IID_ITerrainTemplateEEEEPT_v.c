/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24geom36@unnamed@Module_GeomRoamTerrain_cpp@23queryActiveTemplateTEMPINS1_16ITerrainTemplateEL_ZNS1_20IID_ITerrainTemplateEEEEPT_v
 * Entry: 002bed0c
 * Naming: semantic
 */


undefined8
__ZN4dice4ref24geom36_unnamed_Module_GeomRoamTerrain_cpp_23queryActiveTemplateTEMPINS1_16ITerrainTemplateEL_ZNS1_20IID_ITerrainTemplateEEEEPT_v
          (void)

{
  int iVar2;
  undefined8 uVar1;
  int *piVar3;
  
  if ((dice::ref2::geom::geometryTemplateManager == (int *)0x0) ||
     (iVar2 = (**(code **)(*dice::ref2::geom::geometryTemplateManager + 0x1c))(), iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    piVar3 = (int *)(**(code **)(*dice::ref2::geom::geometryTemplateManager + 0x1c))();
    uVar1 = (**(code **)(*piVar3 + 8))(piVar3,0x5a64ab1e);
  }
  return uVar1;
}


