// Original: removeArchiveHandler
// Cleaned: removeArchiveHandler
// Address: 0x08425D60


/* dice::ref2::io::FileManager::removeArchiveHandler(dice::ref2::io::IArchiveHandler*) */

void __thiscall
dice::ref2::io::FileManager::removeArchiveHandler(FileManager *this,IArchiveHandler *param_1)

{
  int *piVar1;
  IArchiveHandler *pIVar2;
  int *__dest;
  
  piVar1 = *(int **)(this + 0x18);
  do {
    __dest = piVar1;
    if (__dest == *(int **)(this + 0x1c)) goto LAB_08425d9b;
    pIVar2 = (IArchiveHandler *)*__dest;
    piVar1 = __dest + 1;
  } while (pIVar2 != param_1);
  (**(code **)(*(int *)pIVar2 + 4))(pIVar2);
  piVar1 = __dest + 1;
  if (piVar1 != *(int **)(this + 0x1c)) {
    memmove(__dest,piVar1,(int)*(int **)(this + 0x1c) - (int)piVar1);
  }
  *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + -4;
LAB_08425d9b:
  updateArchiveExts(this);
  return;
}

