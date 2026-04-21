// Original: ghiCallPostCallback
// Cleaned: ghiCallPostCallback
// Address: 0x080F7910


void __regparm3
ghiCallPostCallback(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_4 + 0x110) != 0) {
    uVar1 = ArrayLength(*(undefined4 *)(param_4 + 0x100),*(undefined4 *)(param_4 + 0x3c),param_3,
                        param_3,param_1);
    (**(code **)(param_4 + 0x110))
              (*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 0x108),
               *(undefined4 *)(param_4 + 0x10c),*(undefined4 *)(param_4 + 0x104),uVar1);
  }
  return;
}

