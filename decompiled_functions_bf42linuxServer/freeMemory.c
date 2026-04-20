// Original: freeMemory
// Cleaned: freeMemory
// Address: 0x08444CB0


/* dice::ref2::io::ResourceManager::freeMemory(int, dice::ref2::io::ResourceInfo*) */

undefined4 __thiscall
dice::ref2::io::ResourceManager::freeMemory(ResourceManager *this,int param_1,ResourceInfo *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *local_2c;
  
  piVar2 = *(int **)(this + 0xc);
  local_2c = piVar2;
  while( true ) {
    if (local_2c == (int *)*piVar2) {
      return 0;
    }
    if ((param_2 != (ResourceInfo *)0x0) &&
       (cVar1 = operator>((ResourceInfo *)(local_2c[1] + 8),param_2), cVar1 != '\0')) break;
    cVar1 = (**(code **)(**(int **)(local_2c[1] + 8) + 0x38))(*(int **)(local_2c[1] + 8));
    if (cVar1 == '\0') {
      iVar3 = (**(code **)(**(int **)(local_2c[1] + 8) + 0x30))(*(int **)(local_2c[1] + 8));
      cVar1 = (**(code **)(**(int **)(local_2c[1] + 8) + 0x28))(*(int **)(local_2c[1] + 8));
      if (cVar1 != '\0') {
        param_1 = param_1 - iVar3;
        *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
        *(int *)(this + 0x28) = *(int *)(this + 0x28) - iVar3;
      }
    }
    if (param_1 < 0) {
      return 1;
    }
    local_2c = (int *)local_2c[1];
    piVar2 = *(int **)(this + 0xc);
  }
  return 0;
}

