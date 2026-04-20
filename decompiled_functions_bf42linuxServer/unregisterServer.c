// Original: unregisterServer
// Cleaned: unregisterServer
// Address: 0x0835EDA0


/* dice::ref2::ClassManager::unregisterServer(dice::ref2::IClassServer*) */

void __thiscall dice::ref2::ClassManager::unregisterServer(ClassManager *this,IClassServer *param_1)

{
  int *piVar1;
  int *__dest;
  
  piVar1 = *(int **)(this + 8);
  do {
    __dest = piVar1;
    if (__dest == *(int **)(this + 0xc)) {
      return;
    }
    piVar1 = __dest + 1;
  } while ((IClassServer *)*__dest != param_1);
  (**(code **)(*(int *)param_1 + 4))(param_1);
  piVar1 = __dest + 1;
  if (piVar1 != *(int **)(this + 0xc)) {
    memmove(__dest,piVar1,(int)*(int **)(this + 0xc) - (int)piVar1);
  }
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + -4;
  return;
}

