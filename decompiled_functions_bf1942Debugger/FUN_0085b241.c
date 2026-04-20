/*
 * Program: BF1942_r.exe
 * Function: FUN_0085b241
 * Entry: 0085b241
 * Naming: address-based
 */


void FUN_0085b241(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 local_10 [12];
  
  uVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  FUN_008b3341(param_8,param_7,uVar1);
  *in_ECX = &PTR_FUN_00baae60;
  puVar2 = param_5;
  if (param_5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)*param_5;
  }
  for (; puVar5 != param_5; puVar5 = (undefined4 *)*puVar5) {
    param_7 = CONCAT22((short)((uint)puVar2 >> 0x10),(ushort)*(byte *)(puVar5 + 2));
    puVar2 = (undefined4 *)FUN_0083a527(in_ECX[5],&param_7);
  }
  *(undefined1 *)(in_ECX + 1) = param_1;
  in_ECX[3] = param_3;
  *(undefined1 *)((int)in_ECX + 5) = param_2;
  iVar3 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar3 << 2);
  uVar1 = FUN_0085196f();
  in_ECX[2] = uVar1;
  iVar3 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar3 << 2);
  uVar1 = FUN_007f6940();
  in_ECX[0xd] = uVar1;
  iVar3 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar3 << 2);
  uVar1 = FUN_007f6940();
  in_ECX[0xe] = uVar1;
  iVar3 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar3 << 2);
  uVar1 = FUN_007f6940();
  in_ECX[0xc] = uVar1;
  iVar3 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar3 << 2);
  uVar1 = FUN_007f6854();
  in_ECX[0xf] = uVar1;
  iVar3 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar3 << 2);
  uVar1 = FUN_007fed43();
  in_ECX[0x10] = uVar1;
  iVar4 = 0;
  iVar3 = (**(code **)(*DAT_00d349e0 + 4))();
  if (0 < iVar3) {
    do {
      iVar3 = thunk_FUN_00494e6c(0xac);
      if (iVar3 != 0) {
        FUN_008bb0a0(local_10,0,0);
      }
      uVar1 = FUN_0085a96b();
      iVar6 = iVar4 * 4;
      uVar1 = FUN_00848701(uVar1);
      *(undefined4 *)(iVar6 + in_ECX[2]) = uVar1;
      *(undefined4 *)(iVar6 + in_ECX[0xd]) = 0;
      *(undefined4 *)(iVar6 + in_ECX[0xe]) = 0;
      *(undefined4 *)(iVar6 + in_ECX[7]) = 0;
      *(undefined4 *)(iVar6 + in_ECX[0xc]) = 0x42c80000;
      thunk_FUN_00494ed3(0x20);
      uVar1 = FUN_007f6940();
      *(undefined4 *)(iVar6 + in_ECX[0xf]) = uVar1;
      iVar3 = 0;
      do {
        *(undefined4 *)(iVar3 + *(int *)(iVar6 + in_ECX[0xf])) = 0x42c80000;
        iVar3 = iVar3 + 4;
      } while (iVar3 < 0x20);
      *(undefined4 *)(iVar6 + in_ECX[0x10]) = 0xffffffff;
      iVar4 = iVar4 + 1;
      iVar3 = (**(code **)(*DAT_00d349e0 + 4))();
    } while (iVar4 < iVar3);
  }
  FUN_00809af6();
  return;
}


