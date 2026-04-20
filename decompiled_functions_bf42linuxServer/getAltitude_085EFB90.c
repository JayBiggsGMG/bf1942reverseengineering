// Original: getAltitude
// Cleaned: getAltitude
// Address: 0x085EFB90


/* dice::bf::ai::InformationReal::getAltitude() */

void __thiscall dice::bf::ai::InformationReal::getAltitude(InformationReal *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  (**(code **)(**(int **)(this + 0x20) + 0x1c))(*(int **)(this + 0x20));
  iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x1c))(*(int **)(this + 0x20));
  puVar2 = (undefined4 *)(**(code **)(**(int **)(this + 0x20) + 0x1c))(*(int **)(this + 0x20));
  (**(code **)(*ref2::geom::terrainBase + 0x5c))
            (ref2::geom::terrainBase,*puVar2,*(undefined4 *)(iVar1 + 8));
  iVar1 = *ref2::geom::terrainBase;
  uVar3 = (**(code **)(**(int **)(this + 0x20) + 0x1c))(*(int **)(this + 0x20));
  (**(code **)(iVar1 + 0x48))(ref2::geom::terrainBase,uVar3);
  return;
}

