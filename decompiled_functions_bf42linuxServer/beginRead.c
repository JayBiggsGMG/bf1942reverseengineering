// Original: beginRead
// Cleaned: beginRead
// Address: 0x08421E00


/* dice::ref2::io::BufferedStream::beginRead(void*, unsigned int, unsigned int) */

undefined4 __regparm1
dice::ref2::io::BufferedStream::beginRead(void *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_2 + 0x18);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_3);
  }
  return uVar2;
}

