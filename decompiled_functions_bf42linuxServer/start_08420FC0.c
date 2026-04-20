// Original: start
// Cleaned: start
// Address: 0x08420FC0


/* dice::ref2::io::AsyncMultiStream::start(int) */

bool __thiscall dice::ref2::io::AsyncMultiStream::start(AsyncMultiStream *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 * 0x18 + *(int *)(this + 8));
  if ((char)piVar3[5] == '\0') {
    iVar2 = (**(code **)(**(int **)(this + 0x14) + 0x30))
                      (*(int **)(this + 0x14),piVar3[1],piVar3[2],piVar3[3]);
  }
  else {
    iVar2 = (**(code **)(**(int **)(this + 0x14) + 0x28))
                      (*(int **)(this + 0x14),piVar3[1],piVar3[2],piVar3[3]);
  }
  piVar1 = (int *)*piVar3;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *piVar3 = 0;
  }
  *piVar3 = iVar2;
  iVar2 = *piVar3;
  if (iVar2 == 0) {
    *(undefined4 *)(this + 0x1c) = 0xffffffff;
  }
  else {
    *(int *)(this + 0x1c) = param_1;
    update(this);
  }
  return iVar2 != 0;
}

