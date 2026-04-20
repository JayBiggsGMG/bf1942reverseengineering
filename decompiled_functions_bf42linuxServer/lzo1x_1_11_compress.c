// Original: lzo1x_1_11_compress
// Cleaned: 11::compress
// Address: 0x080EE3A0


undefined4
lzo1x_1_11_compress(int param_1,uint param_2,undefined1 *param_3,int *param_4,undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  uVar3 = param_2;
  puVar4 = param_3;
  if (0xd < param_2) {
    uVar3 = do_compress(param_1,param_2,param_3,param_4,param_5);
    puVar4 = param_3 + *param_4;
  }
  if (uVar3 == 0) goto LAB_080ee3d9;
  puVar5 = (undefined1 *)((param_2 + param_1) - uVar3);
  if ((puVar4 == param_3) && (uVar2 = uVar3 + 0x11, uVar3 < 0xef)) {
LAB_080ee420:
    *puVar4 = (char)uVar2;
    puVar4 = puVar4 + 1;
  }
  else {
    if (3 < uVar3) {
      uVar2 = uVar3 - 3;
      if (0x12 < uVar3) {
        *puVar4 = 0;
        for (uVar2 = uVar3 - 0x12; puVar4 = puVar4 + 1, 0xff < uVar2; uVar2 = uVar2 - 0xff) {
          *puVar4 = 0;
        }
      }
      goto LAB_080ee420;
    }
    puVar4[-2] = puVar4[-2] | (byte)uVar3;
  }
  do {
    uVar1 = *puVar5;
    puVar5 = puVar5 + 1;
    *puVar4 = uVar1;
    puVar4 = puVar4 + 1;
    uVar3 = uVar3 - 1;
  } while (uVar3 != 0);
LAB_080ee3d9:
  *puVar4 = 0x11;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *param_4 = (int)(puVar4 + (3 - (int)param_3));
  return 0;
}

