// Original: ghiCallProgressCallback
// Cleaned: ghiCallProgressCallback
// Address: 0x080F78D0


void __regparm3
ghiCallProgressCallback
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 param_6)

{
  if (*(code **)(param_4 + 0x34) != (code *)0x0) {
    (**(code **)(param_4 + 0x34))
              (*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 0xc),param_5,param_6,
               *(undefined4 *)(param_4 + 0xc0),*(undefined4 *)(param_4 + 0xc4),
               *(undefined4 *)(param_4 + 0x3c),param_3,param_1,param_1);
  }
  return;
}

