/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStream::start
 * Entry: 00284d20
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStream::start(int) */

bool __thiscall dice::ref2::io::AsyncMultiStream::start(AsyncMultiStream *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(*(int *)(this + 8) + param_1 * 0x18);
  if (*(char *)(piVar2 + 5) == '\0') {
    iVar1 = (**(code **)(**(int **)(this + 0x14) + 0x30))
                      (*(int **)(this + 0x14),piVar2[1],piVar2[2],piVar2[3]);
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))();
      *piVar2 = 0;
    }
    *piVar2 = iVar1;
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x14) + 0x28))
                      (*(int **)(this + 0x14),piVar2[1],piVar2[2],piVar2[3]);
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))();
      *piVar2 = 0;
    }
    *piVar2 = iVar1;
  }
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    *(int *)(this + 0x1c) = param_1;
    update(this);
  }
  else {
    *(undefined4 *)(this + 0x1c) = 0xffffffff;
  }
  return iVar1 != 0;
}


