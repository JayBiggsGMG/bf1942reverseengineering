/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::initSettings
 * Entry: 0021ebc4
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::initSettings() */

void __thiscall dice::mills::pc::BufferData::initSettings(BufferData *this)

{
  int local_20;
  int local_1c [7];
  
  local_20 = 0;
  (**(code **)(**(int **)(this + 8) + 0x18))(*(int **)(this + 8),&local_20);
  if (local_20 != *(int *)(this + 0x20)) {
    (**(code **)(**(int **)(this + 8) + 0x3c))();
  }
  local_1c[0] = 0;
  (**(code **)(**(int **)(this + 8) + 0x20))(*(int **)(this + 8),local_1c);
  if (local_1c[0] != *(int *)(this + 0x2c)) {
    (**(code **)(**(int **)(this + 8) + 0x44))();
  }
  return;
}


