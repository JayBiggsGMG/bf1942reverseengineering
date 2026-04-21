/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::io::IConsoleSaveable,dice::ref2::io::IID_IConsoleSaveable>
 * Entry: 00879278
 * Naming: semantic
 */


/* dice::ref2::io::IConsoleSaveable*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::io::IConsoleSaveable,
   dice::ref2::io::IID_IConsoleSaveable>() */

IConsoleSaveable *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::io::IConsoleSaveable,dice::ref2::io::IID_IConsoleSaveable>
          (void)

{
  int iVar1;
  int *piVar2;
  IConsoleSaveable *pIVar3;
  
  if ((geometryTemplateManager == (int *)0x0) ||
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(), iVar1 == 0)) {
    pIVar3 = (IConsoleSaveable *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))();
    pIVar3 = (IConsoleSaveable *)(**(code **)(*piVar2 + 8))(piVar2,0x3709a4ff);
  }
  return pIVar3;
}


