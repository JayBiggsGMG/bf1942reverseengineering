// Original: isOpCompleted
// Cleaned: isOpCompleted
// Address: 0x08420EB0


/* dice::ref2::io::AsyncMultiStream::isOpCompleted(int) */

undefined1 __thiscall
dice::ref2::io::AsyncMultiStream::isOpCompleted(AsyncMultiStream *this,int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  
  piVar1 = *(int **)(param_1 * 0x18 + *(int *)(this + 8));
  uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
  return uVar2;
}

