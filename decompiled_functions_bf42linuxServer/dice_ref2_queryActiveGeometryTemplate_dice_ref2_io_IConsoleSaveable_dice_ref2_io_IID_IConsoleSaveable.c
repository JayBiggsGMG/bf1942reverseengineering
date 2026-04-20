// Original: queryActiveGeometryTemplate<dice::ref2::io::IConsoleSaveable,&dice::ref2::io::IID_IConsoleSaveable>
// Cleaned: IID::IConsoleSaveable
// Address: 0x0837EE50


/* dice::ref2::io::IConsoleSaveable*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::io::IConsoleSaveable,
   &dice::ref2::io::IID_IConsoleSaveable>() */

IConsoleSaveable *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::io::IConsoleSaveable,&dice::ref2::io::IID_IConsoleSaveable>
          (void)

{
  int iVar1;
  int *piVar2;
  IConsoleSaveable *pIVar3;
  
  if ((geometryTemplateManager != (int *)0x0) &&
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager), iVar1 != 0))
  {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager);
    pIVar3 = (IConsoleSaveable *)(**(code **)(*piVar2 + 8))(piVar2,io::IID_IConsoleSaveable);
    return pIVar3;
  }
  return (IConsoleSaveable *)0x0;
}

