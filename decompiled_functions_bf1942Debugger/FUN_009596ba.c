/*
 * Program: BF1942_r.exe
 * Function: FUN_009596ba
 * Entry: 009596ba
 * Naming: address-based
 */


undefined4 FUN_009596ba(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_EAX;
  uint uVar3;
  int iVar4;
  
  in_EAX[1] = 0x800;
  in_EAX[3] = 0x800;
  in_EAX[4] = 0x800;
  in_EAX[0x14] = (int)in_EAX + 0x285b;
  *in_EAX = 0x1fff;
  in_EAX[2] = 1;
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[0x13] = 0x27ff;
  in_EAX[0x15] = 0x1fff;
  memset(in_EAX + 0x5416,0,0x8000);
  memset(in_EAX + 0x7416,0xff,0x20000);
  in_EAX[0x10] = 0;
  FUN_009595bf();
  iVar4 = in_EAX[0x10];
  iVar1 = in_EAX[0xb];
  in_EAX[0x11] = iVar4;
  in_EAX[0x16] = iVar4;
  uVar3 = *(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x1c);
  in_EAX[9] = uVar3;
  if (uVar3 != 0) {
    if ((uint)in_EAX[1] < uVar3) {
      in_EAX[9] = in_EAX[1];
    }
    memcpy((void *)(iVar4 + 0x5c + (int)in_EAX),*(void **)(iVar1 + 0x1c),in_EAX[9]);
    *(int *)(in_EAX[0xb] + 0x1c) = *(int *)(in_EAX[0xb] + 0x1c) + in_EAX[9];
    in_EAX[0x10] = in_EAX[0x10] + in_EAX[9];
  }
  if (in_EAX[0x10] == in_EAX[0x13]) {
    in_EAX[0x10] = 0;
  }
  if ((1 < (uint)in_EAX[9]) && (in_EAX[0xf] != 0)) {
    FUN_00959600(in_EAX[0xf]);
  }
  uVar3 = in_EAX[0x16];
  uVar2 = in_EAX[0x15];
  in_EAX[0x12] = uVar3;
  if (uVar3 < uVar2) {
    iVar4 = (uVar3 - uVar2) + in_EAX[0x13];
  }
  else {
    iVar4 = uVar3 - uVar2;
  }
  in_EAX[0x12] = iVar4;
  return 0;
}


