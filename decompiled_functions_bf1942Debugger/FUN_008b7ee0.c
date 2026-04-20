/*
 * Program: BF1942_r.exe
 * Function: FUN_008b7ee0
 * Entry: 008b7ee0
 * Naming: address-based
 */


void FUN_008b7ee0(undefined4 param_1,uint param_2)

{
  undefined4 *in_ECX;
  int *piVar1;
  undefined8 uVar2;
  
  FUN_008b35db(1);
  *in_ECX = &PTR_FUN_00bb1cc0;
  FUN_008b7d74();
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = param_2;
  FUN_008b3778(param_1);
  piVar1 = (int *)0x0;
  if ((undefined4 *)in_ECX[7] != (undefined4 *)0x0) {
    piVar1 = *(int **)in_ECX[7];
  }
  if (piVar1 != (int *)in_ECX[7]) {
    param_2 = param_2 & 0xffffff;
    do {
      FUN_00833b2e(in_ECX);
      uVar2 = (**(code **)(*(int *)piVar1[2] + 8))();
      in_ECX[2] = in_ECX[2] | (uint)uVar2;
      in_ECX[3] = in_ECX[3] | (uint)((ulonglong)uVar2 >> 0x20);
      FUN_008b7d14(in_ECX[0xd],(int)&param_2 + 3);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)in_ECX[7]);
  }
  return;
}


