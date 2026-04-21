// Original: updateResourcesInfo
// Cleaned: updateResourcesInfo
// Address: 0x08444DB0


/* dice::ref2::io::ResourceManager::updateResourcesInfo() */

void __thiscall dice::ref2::io::ResourceManager::updateResourcesInfo(ResourceManager *this)

{
  char cVar1;
  int iVar2;
  int *local_1c;
  
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  local_1c = (int *)**(int **)(this + 0xc);
  if (local_1c != *(int **)(this + 0xc)) {
    do {
      iVar2 = (**(code **)(*(int *)local_1c[2] + 0x30))((int *)local_1c[2]);
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + iVar2;
      cVar1 = (**(code **)(*(int *)local_1c[2] + 0x38))((int *)local_1c[2]);
      if (cVar1 == '\0') {
        *(int *)(this + 0x28) = *(int *)(this + 0x28) + iVar2;
        *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
      }
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(this + 0xc));
  }
  return;
}

