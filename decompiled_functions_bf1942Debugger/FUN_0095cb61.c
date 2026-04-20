/*
 * Program: BF1942_r.exe
 * Function: FUN_0095cb61
 * Entry: 0095cb61
 * Naming: address-based
 */


undefined4 FUN_0095cb61(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_EAX;
  uint uVar3;
  int iVar4;
  
  in_EAX[1] = 0x800;
  in_EAX[3] = 0x800;
  in_EAX[4] = 0x800;
  in_EAX[0x58] = (int)in_EAX + 0xc96b;
  *in_EAX = 0xbfff;
  in_EAX[2] = 1;
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[0x57] = 0xc7ff;
  in_EAX[0x59] = 0xbfff;
  memset(in_EAX + 0x11c5a,0,0x8000);
  memset(in_EAX + 0x13c5a,0xff,0x20000);
  in_EAX[0x54] = 0;
  FUN_0095ca3c();
  iVar4 = in_EAX[0x54];
  iVar1 = in_EAX[0x2d];
  in_EAX[0x55] = iVar4;
  in_EAX[0x5a] = iVar4;
  uVar3 = *(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x1c);
  in_EAX[9] = uVar3;
  if (uVar3 != 0) {
    if ((uint)in_EAX[1] < uVar3) {
      in_EAX[9] = in_EAX[1];
    }
    memcpy((void *)(iVar4 + 0x16c + (int)in_EAX),*(void **)(iVar1 + 0x1c),in_EAX[9]);
    *(int *)(in_EAX[0x2d] + 0x1c) = *(int *)(in_EAX[0x2d] + 0x1c) + in_EAX[9];
    in_EAX[0x54] = in_EAX[0x54] + in_EAX[9];
  }
  if (in_EAX[0x54] == in_EAX[0x57]) {
    in_EAX[0x54] = 0;
  }
  if ((1 < (uint)in_EAX[9]) && (in_EAX[0x53] != 0)) {
    FUN_0095ca95(in_EAX[0x53]);
  }
  uVar3 = in_EAX[0x5a];
  uVar2 = in_EAX[0x59];
  in_EAX[0x56] = uVar3;
  if (uVar3 < uVar2) {
    iVar4 = (uVar3 - uVar2) + in_EAX[0x57];
  }
  else {
    iVar4 = uVar3 - uVar2;
  }
  in_EAX[0x56] = iVar4;
  return 0;
}


