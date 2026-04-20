/*
 * Program: BF1942_r.exe
 * Function: FUN_0084755a
 * Entry: 0084755a
 * Naming: address-based
 */


void FUN_0084755a(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  FUN_008af014(param_2,param_1);
  *in_ECX = &PTR_LAB_00ba9698;
  thunk_FUN_0042aa27();
  thunk_FUN_0047b131(0);
  in_ECX[5] = param_1;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xec))();
  puVar6 = in_ECX + 0xc;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)in_ECX[5] + 0xf0))();
  in_ECX[9] = *puVar2;
  in_ECX[10] = puVar2[1];
  in_ECX[0xb] = puVar2[2];
  iVar4 = (**(code **)(*(int *)in_ECX[5] + 0xdc))();
  in_ECX[0x1c] = (float)iVar4;
  if ((float)iVar4 <= 0.0) {
    FUN_00515c90(0,0);
  }
  else {
    iVar4 = *(int *)(*(int *)(in_ECX[5] + 0x4c) + 0x3a0);
    iVar5 = 0;
    FUN_00515c90(iVar4,0);
    if (0 < iVar4) {
      do {
        iVar3 = (**(code **)(*(int *)in_ECX[5] + 0xe4))();
        *(undefined4 *)(in_ECX[0x1e] + iVar5 * 4) = *(undefined4 *)(*(int *)(iVar3 + 4) + iVar5 * 4)
        ;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
    }
  }
  uVar1 = (**(code **)(*(int *)in_ECX[5] + 0x104))();
  *(undefined1 *)(in_ECX + 0x21) = uVar1;
  in_ECX[0x22] = *(undefined4 *)(in_ECX[5] + 0x268);
  return;
}


