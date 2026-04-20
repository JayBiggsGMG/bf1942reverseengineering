// Original: deflateCopy
// Cleaned: deflateCopy
// Address: 0x080FBF50


undefined4 deflateCopy(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (((param_2 == (undefined4 *)0x0) || (param_1 == (undefined4 *)0x0)) ||
     (puVar1 = (undefined4 *)param_2[7], puVar1 == (undefined4 *)0x0)) {
    return 0xfffffffe;
  }
  puVar2 = param_1;
  for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)(*(code *)param_1[8])(param_1[10],1,0x16b8,puVar1);
  if (puVar2 == (undefined4 *)0x0) {
    return 0xfffffffc;
  }
  param_1[7] = puVar2;
  puVar5 = puVar1;
  puVar6 = puVar2;
  for (iVar4 = 0x5ae; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *puVar2 = param_1;
  uVar3 = (*(code *)param_1[8])(param_1[10],puVar2[9],2,0);
  puVar2[0xc] = uVar3;
  uVar3 = (*(code *)param_1[8])(param_1[10],puVar2[9],2);
  puVar2[0xe] = uVar3;
  uVar3 = (*(code *)param_1[8])(param_1[10],puVar2[0x11],2);
  puVar2[0xf] = uVar3;
  iVar4 = (*(code *)param_1[8])(param_1[10],puVar2[0x5a5],4);
  puVar2[2] = iVar4;
  if ((((void *)puVar2[0xc] != (void *)0x0) && (puVar2[0xe] != 0)) &&
     ((puVar2[0xf] != 0 && (iVar4 != 0)))) {
    memcpy((void *)puVar2[0xc],(void *)puVar1[0xc],puVar2[9] * 2);
    memcpy((void *)puVar2[0xe],(void *)puVar1[0xe],puVar2[9] * 2);
    memcpy((void *)puVar2[0xf],(void *)puVar1[0xf],puVar2[0x11] * 2);
    memcpy((void *)puVar2[2],(void *)puVar1[2],puVar2[3]);
    puVar2[4] = (puVar1[4] - puVar1[2]) + puVar2[2];
    puVar2[0x5a4] = puVar2[2] + puVar2[0x5a5] * 3;
    puVar2[0x5a7] = (puVar2[0x5a5] & 0xfffffffe) + iVar4;
    puVar2[0x2c4] = puVar2 + 0x23;
    puVar2[0x2c7] = puVar2 + 0x260;
    puVar2[0x2ca] = puVar2 + 0x29d;
    return 0;
  }
  deflateEnd(param_1);
  return 0xfffffffc;
}

