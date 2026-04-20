/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::updateTerrainEditor
 * Entry: 005d1ae0
 * Naming: semantic
 */


/* dice::bf::Setup::updateTerrainEditor() */

void __thiscall dice::bf::Setup::updateTerrainEditor(Setup *this)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_50 [80];
  
  if (*(int *)(this + 0x1b0) != 0) {
    ref2::tool::TerrainEditor::updateState('\0');
    piVar1 = (int *)(**(code **)(*game + 0x24))(game,**(undefined4 **)(this + 0x1ac));
    iVar2 = (**(code **)(*piVar1 + 0x3c))();
    if (iVar2 != 0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(piVar1);
      (**(code **)(*piVar1 + 0xc))(0);
      piVar1 = (int *)(**(code **)(*ref2::world::objectManager + 0x70))();
      (**(code **)(*piVar1 + 0x3c))(piVar1,auStack_50);
    }
  }
  return;
}


