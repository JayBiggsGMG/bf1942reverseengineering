// Original: beginWrite
// Cleaned: beginWrite
// Address: 0x08421E60


/* dice::ref2::io::BufferedStream::beginWrite(void const*, unsigned int, unsigned int) */

undefined4 __regparm1
dice::ref2::io::BufferedStream::beginWrite(void *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_2 + 0x18);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,param_3);
  }
  return uVar2;
}

