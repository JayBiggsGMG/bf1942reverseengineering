/*
 * Program: BF1942_r.exe
 * Function: FUN_008b727e
 * Entry: 008b727e
 * Naming: address-based
 */


void FUN_008b727e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined1 param_10,int param_11,float param_12)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 local_10 [12];
  
  FUN_008e1e7d(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *in_ECX = &PTR_LAB_00bb19a8;
  in_ECX[6] = &PTR_LAB_00bb196c;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2f] = param_12;
  *(undefined1 *)((int)in_ECX + 0xa9) = 0;
  *(undefined1 *)((int)in_ECX + 0xab) = param_10;
  in_ECX[0x2b] = 1;
  in_ECX[0x2c] = param_1;
  in_ECX[0x2d] = param_11;
  *(undefined1 *)(in_ECX + 0x2e) = 1;
  if ((float)in_ECX[0x1b] < param_12) {
    in_ECX[0x2f] = in_ECX[0x1b];
  }
  if (param_11 != 0) {
    FUN_008ad0bb(in_ECX);
  }
  uVar2 = (**(code **)(*param_1 + 0xcc))();
  iVar3 = FUN_007f13a4(uVar2);
  if ((iVar3 != 0) && (iVar3 = FUN_007f13a4(param_2), iVar3 != 0)) {
    FUN_008b69cf();
    if (*(char *)(in_ECX + 0x1c) == '\0') {
      return;
    }
    uVar1 = (**(code **)(*(int *)in_ECX[0x2c] + 0xf0))((int)in_ECX + 0xaa,local_10);
    *(undefined1 *)(in_ECX + 0x1c) = uVar1;
    FUN_0084714e();
    return;
  }
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  return;
}


