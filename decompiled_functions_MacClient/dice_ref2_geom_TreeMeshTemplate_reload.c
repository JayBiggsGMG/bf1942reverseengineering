/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::reload
 * Entry: 0033364c
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::reload() */

void __thiscall dice::ref2::geom::TreeMeshTemplate::reload(TreeMeshTemplate *this)

{
  unload(this);
  load(this);
  (**(code **)(*(int *)this + 0x74))(this);
  return;
}


