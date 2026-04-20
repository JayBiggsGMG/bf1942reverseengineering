/*
 * Program: BF1942_r.exe
 * Function: FUN_0096c870
 * Entry: 0096c870
 * Naming: address-based
 */


int FUN_0096c870(int param_1)

{
  void *_Src;
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int in_EDX;
  void *pvVar3;
  uint uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  pvVar3 = *(void **)(in_ECX + 0x34);
  _Src = *(void **)(in_ECX + 0x30);
  local_c = *(void **)(in_EDX + 0xc);
  if (pvVar3 < _Src) {
    pvVar3 = *(void **)(in_ECX + 0x2c);
  }
  uVar1 = *(uint *)(in_EDX + 0x10);
  uVar4 = (int)pvVar3 - (int)_Src;
  if (uVar1 < (uint)((int)pvVar3 - (int)_Src)) {
    uVar4 = uVar1;
  }
  if ((uVar4 != 0) && (param_1 == -5)) {
    param_1 = 0;
  }
  *(int *)(in_EDX + 0x14) = *(int *)(in_EDX + 0x14) + uVar4;
  *(uint *)(in_EDX + 0x10) = uVar1 - uVar4;
  if (*(code **)(in_ECX + 0x38) != (code *)0x0) {
    uVar2 = (**(code **)(in_ECX + 0x38))(uVar4);
    *(undefined4 *)(in_ECX + 0x3c) = uVar2;
    *(undefined4 *)(in_EDX + 0x30) = uVar2;
  }
  memcpy(local_c,_Src,uVar4);
  local_8 = (int)_Src + uVar4;
  local_c = (void *)((int)local_c + uVar4);
  if (local_8 == *(int *)(in_ECX + 0x2c)) {
    pvVar3 = *(void **)(in_ECX + 0x28);
    if (*(int *)(in_ECX + 0x34) == *(int *)(in_ECX + 0x2c)) {
      *(void **)(in_ECX + 0x34) = pvVar3;
    }
    uVar1 = *(uint *)(in_EDX + 0x10);
    uVar4 = *(int *)(in_ECX + 0x34) - (int)pvVar3;
    if (uVar1 < uVar4) {
      uVar4 = uVar1;
    }
    if ((uVar4 != 0) && (param_1 == -5)) {
      param_1 = 0;
    }
    *(int *)(in_EDX + 0x14) = *(int *)(in_EDX + 0x14) + uVar4;
    *(uint *)(in_EDX + 0x10) = uVar1 - uVar4;
    if (*(code **)(in_ECX + 0x38) != (code *)0x0) {
      uVar2 = (**(code **)(in_ECX + 0x38))(uVar4);
      *(undefined4 *)(in_ECX + 0x3c) = uVar2;
      *(undefined4 *)(in_EDX + 0x30) = uVar2;
    }
    memcpy(local_c,pvVar3,uVar4);
    local_c = (void *)((int)local_c + uVar4);
    local_8 = (int)pvVar3 + uVar4;
  }
  *(void **)(in_EDX + 0xc) = local_c;
  *(int *)(in_ECX + 0x30) = local_8;
  return param_1;
}


