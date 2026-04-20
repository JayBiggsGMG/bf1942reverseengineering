/*
 * Program: BF1942_r.exe
 * Function: FUN_008780b2
 * Entry: 008780b2
 * Naming: address-based
 */


void FUN_008780b2(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *in_ECX;
  undefined4 *puVar5;
  
  uVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  FUN_008b3341(param_8,param_7,uVar1);
  *in_ECX = &PTR_FUN_00babb80;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar2 << 2);
  uVar1 = FUN_00874d27();
  in_ECX[0xc] = uVar1;
  uVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  in_ECX[0xd] = uVar1;
  puVar3 = param_5;
  if (param_5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)*param_5;
  }
  for (; puVar5 != param_5; puVar5 = (undefined4 *)*puVar5) {
    param_7 = CONCAT22((short)((uint)puVar3 >> 0x10),(ushort)*(byte *)(puVar5 + 2));
    puVar3 = (undefined4 *)FUN_0083a527(in_ECX[5],&param_7);
  }
  *(undefined1 *)(in_ECX + 1) = param_1;
  *(undefined1 *)((int)in_ECX + 5) = param_2;
  in_ECX[3] = param_3;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar2 << 2);
  uVar1 = FUN_0085196f();
  in_ECX[2] = uVar1;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar2 << 2);
  uVar1 = FUN_00874d27();
  in_ECX[0xc] = uVar1;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  piVar4 = (int *)thunk_FUN_00494ed3(iVar2 * 8 + 4);
  if (piVar4 != (int *)0x0) {
    *piVar4 = iVar2;
    _vector_constructor_iterator_(piVar4 + 1,8,iVar2,(_func_void_ptr_void_ptr *)&LAB_00876f71);
  }
  uVar1 = FUN_0085a9e1();
  in_ECX[0xe] = uVar1;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  piVar4 = (int *)thunk_FUN_00494ed3(iVar2 * 8 + 4);
  if (piVar4 != (int *)0x0) {
    *piVar4 = iVar2;
    _vector_constructor_iterator_(piVar4 + 1,8,iVar2,(_func_void_ptr_void_ptr *)&LAB_00876e73);
  }
  uVar1 = FUN_0085aa57();
  in_ECX[0xf] = uVar1;
  iVar2 = 0;
  if (0 < (int)in_ECX[0xd]) {
    do {
      *(undefined4 *)(in_ECX[2] + iVar2 * 4) = 0xffffffff;
      *(undefined4 *)(in_ECX[7] + iVar2 * 4) = 0;
      *(undefined4 *)(in_ECX[0xc] + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[0xd]);
  }
  FUN_00809af6();
  return;
}


