// Original: turnOnAllDebug
// Cleaned: turnOnAllDebug
// Address: 0x08361DC0


/* dice::ref2::turnOnAllDebug(int) */

void dice::ref2::turnOnAllDebug(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint local_14;
  
  local_14 = 0;
  *(undefined1 *)((int)&debugOn + param_1) = 1;
  if ((&DAT_0874a944)[param_1 * 3] != 0) {
    do {
      iVar2 = (&debugModules)[param_1 * 3];
      piVar3 = *(int **)(iVar2 + local_14 * 4);
      if (piVar3 != (int *)0x0) {
        do {
          piVar1 = (int *)*piVar3;
          if (piVar3 != (int *)0x0) {
            std::string::~string((string *)(piVar3 + 2));
            std::string::~string((string *)(piVar3 + 1));
            operator_delete(piVar3);
          }
          piVar3 = piVar1;
        } while (piVar1 != (int *)0x0);
        iVar2 = (&debugModules)[param_1 * 3];
      }
      *(undefined4 *)(iVar2 + local_14 * 4) = 0;
      local_14 = local_14 + 1;
    } while (local_14 < (uint)(&DAT_0874a944)[param_1 * 3]);
  }
  return;
}

