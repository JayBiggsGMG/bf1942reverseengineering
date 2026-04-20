// Original: queryActiveLodSelectorTemplate<dice::ref2::io::IConsoleSaveable,&dice::ref2::io::IID_IConsoleSaveable>
// Cleaned: IID::IConsoleSaveable
// Address: 0x08222FA0


/* dice::ref2::io::IConsoleSaveable*
   dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::io::IConsoleSaveable,
   &dice::ref2::io::IID_IConsoleSaveable>() */

IConsoleSaveable *
dice::ref2::world::
queryActiveLodSelectorTemplate<dice::ref2::io::IConsoleSaveable,&dice::ref2::io::IID_IConsoleSaveable>
          (void)

{
  int iVar1;
  int *piVar2;
  IConsoleSaveable *pIVar3;
  
  if ((lodSelectorTemplateManager != (int *)0x0) &&
     (iVar1 = (**(code **)(*lodSelectorTemplateManager + 0x1c))(lodSelectorTemplateManager),
     iVar1 != 0)) {
    piVar2 = (int *)(**(code **)(*lodSelectorTemplateManager + 0x1c))(lodSelectorTemplateManager);
    pIVar3 = (IConsoleSaveable *)(**(code **)(*piVar2 + 8))(piVar2,io::IID_IConsoleSaveable);
    return pIVar3;
  }
  return (IConsoleSaveable *)0x0;
}

