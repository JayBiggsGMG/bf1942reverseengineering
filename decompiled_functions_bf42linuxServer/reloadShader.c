// Original: reloadShader
// Cleaned: reloadShader
// Address: 0x083B2240


/* dice::ref2::geom::SimpleGeomTemplate::reloadShader() */

void __thiscall dice::ref2::geom::SimpleGeomTemplate::reloadShader(SimpleGeomTemplate *this)

{
  int *local_1c;
  
  local_1c = (int *)**(int **)(this + 0x14);
  if (local_1c != *(int **)(this + 0x14)) {
    do {
      (**(code **)(*(int *)local_1c[2] + 0x50))((int *)local_1c[2]);
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(this + 0x14));
  }
  return;
}

