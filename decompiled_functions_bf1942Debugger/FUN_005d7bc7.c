/*
 * Program: BF1942_r.exe
 * Function: FUN_005d7bc7
 * Entry: 005d7bc7
 * Naming: address-based
 */


undefined4 FUN_005d7bc7(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *_Dst;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  
  in_ECX[0x14] = param_1;
  in_ECX[0xf] = param_1;
  iVar2 = (**(code **)(*in_ECX + 8))(0x57f7b4d2);
  in_ECX[6] = iVar2;
  _Dst = (void *)(**(code **)(*DAT_00c3a7f0 + 0x10))(0xc0);
  in_ECX[0x13] = (int)_Dst;
  memset(_Dst,0,0xc0);
  puVar1 = (undefined4 *)in_ECX[0x13];
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    iVar2 = in_ECX[0x14];
    param_1 = 0;
    iVar3 = thunk_FUN_0047360f();
    if (iVar3 != 0) {
      param_1 = **(undefined4 **)(iVar2 + 0x19c);
    }
    iVar2 = *(int *)(iVar2 + 0x4c);
    uVar4 = 0xffffffff;
    if (*(int *)(iVar2 + 0x3a0) != -1) {
      uVar4 = thunk_FUN_0047360f();
    }
    *puVar1 = param_1;
    *(undefined4 *)(in_ECX[0x13] + 4) = uVar4;
    if (*(int *)(iVar2 + 0x3a0) != -1) {
      *(undefined4 *)(in_ECX[0x13] + 4) = uVar4;
    }
    if (*(int *)(iVar2 + 0x394) != -1) {
      *(int *)in_ECX[0x13] = param_1;
    }
    uVar4 = 1;
  }
  return uVar4;
}


