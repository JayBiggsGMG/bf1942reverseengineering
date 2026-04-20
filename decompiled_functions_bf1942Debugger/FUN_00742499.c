/*
 * Program: BF1942_r.exe
 * Function: FUN_00742499
 * Entry: 00742499
 * Naming: address-based
 */


void FUN_00742499(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  *in_ECX = (int)param_1;
  in_ECX[1] = 0;
  FUN_00742485();
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*in_ECX)();
    piVar1 = (int *)(**(code **)(*param_1 + 8))(1100000);
    iVar2 = (**(code **)(*piVar1 + 0x1c4))();
    if (iVar2 != 0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x1c4))();
      in_ECX[1] = (int)piVar1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  return;
}


