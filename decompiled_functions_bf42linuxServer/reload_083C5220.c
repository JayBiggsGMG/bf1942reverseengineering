// Original: reload
// Cleaned: reload
// Address: 0x083C5220


/* dice::ref2::geom::TreeMeshTemplate::reload() */

void __thiscall dice::ref2::geom::TreeMeshTemplate::reload(TreeMeshTemplate *this)

{
  unload(this);
  load(this);
  (**(code **)(*(int *)this + 0x74))(this);
  return;
}

