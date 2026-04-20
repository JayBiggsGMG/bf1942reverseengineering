/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::freeMemory
 * Entry: 00275ba8
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::freeMemory(int, dice::ref2::io::ResourceInfo*) */

undefined8 __thiscall
dice::ref2::io::ResourceManager::freeMemory(ResourceManager *this,int param_1,ResourceInfo *param_2)

{
  char cVar2;
  int iVar1;
  ResourceManager *local_1c;
  
  local_1c = this + 0x10;
  while( true ) {
    if (local_1c == *(ResourceManager **)(this + 0x14)) {
      return 0;
    }
    if ((param_2 != (ResourceInfo *)0x0) &&
       (cVar2 = operator>((ResourceInfo *)(*(int *)local_1c + 8),param_2), cVar2 != '\0')) break;
    cVar2 = (**(code **)(**(int **)(*(int *)local_1c + 8) + 0x38))();
    if (cVar2 == '\0') {
      iVar1 = (**(code **)(**(int **)(*(int *)local_1c + 8) + 0x30))();
      cVar2 = (**(code **)(**(int **)(*(int *)local_1c + 8) + 0x28))();
      if (cVar2 != '\0') {
        param_1 = param_1 - iVar1;
        *(int *)(this + 0x28) = *(int *)(this + 0x28) + -1;
        *(int *)(this + 0x30) = *(int *)(this + 0x30) - iVar1;
      }
    }
    if (param_1 < 0) {
      return 1;
    }
    local_1c = *(ResourceManager **)local_1c;
  }
  return 0;
}


