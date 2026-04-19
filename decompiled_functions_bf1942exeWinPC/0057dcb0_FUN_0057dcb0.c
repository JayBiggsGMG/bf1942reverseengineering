// Function: FUN_0057dcb0
// Address: 0057dcb0


undefined4 * __thiscall FUN_0057dcb0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_LAB_008fe354;
  param_1[1] = 1;
  param_1[2] = *param_2;
  param_1[3] = param_2[1];
  param_1[4] = param_2[2];
  param_1[5] = param_3;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_3 = 2;
  do {
    puVar2 = (undefined4 *)FUN_0045baf0(0xc);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *(undefined1 *)puVar2 = param_2._0_1_;
      puVar3 = (undefined4 *)FUN_0045baf0(0x14);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0;
      }
      if (puVar3 + 1 != (undefined4 *)0x0) {
        puVar3[1] = 0;
      }
      if (puVar3 + 2 != (undefined4 *)0x0) {
        puVar3[2] = 0;
      }
      *(undefined1 *)(puVar3 + 4) = 1;
      *(undefined1 *)((int)puVar3 + 0x11) = 0;
      puVar2[1] = puVar3;
      *(undefined1 *)((int)puVar3 + 0x11) = 1;
      *(undefined4 *)(puVar2[1] + 4) = puVar2[1];
      *(undefined4 *)puVar2[1] = puVar2[1];
      *(undefined4 *)(puVar2[1] + 8) = puVar2[1];
      puVar2[2] = 0;
    }
    iVar1 = param_1[7];
    param_2 = puVar2;
    if ((iVar1 == 0) || ((uint)(param_1[9] - iVar1 >> 2) <= (uint)(param_1[8] - iVar1 >> 2))) {
      FUN_0056dcd0(param_1[8],1,&param_2);
    }
    else {
      puVar3 = (undefined4 *)param_1[8];
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = puVar2;
      }
      param_1[8] = puVar3 + 1;
    }
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return param_1;
}


