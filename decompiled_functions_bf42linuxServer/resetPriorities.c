// Original: resetPriorities
// Cleaned: resetPriorities
// Address: 0x08444E50


/* dice::ref2::io::ResourceManager::resetPriorities() */

void __thiscall dice::ref2::io::ResourceManager::resetPriorities(ResourceManager *this)

{
  int *local_1c;
  
  local_1c = (int *)**(int **)(this + 0xc);
  if (local_1c != *(int **)(this + 0xc)) {
    do {
      local_1c[4] = 0;
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(this + 0xc));
  }
  return;
}

