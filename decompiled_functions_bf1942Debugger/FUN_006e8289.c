/*
 * Program: BF1942_r.exe
 * Function: FUN_006e8289
 * Entry: 006e8289
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_006e8289(void *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int in_ECX;
  uint uVar5;
  size_t _Size;
  undefined1 local_b428 [41920];
  undefined1 local_1068 [4192];
  int local_8;
  
  local_8 = *(int *)(in_ECX + 0x20);
  uVar5 = *(uint *)(in_ECX + 0x30);
  if (uVar5 != 0) {
    if (param_2 < uVar5) {
      uVar5 = param_2;
    }
    memcpy(param_1,*(void **)(in_ECX + 0x28),uVar5);
    uVar1 = *(uint *)(in_ECX + 0x30);
    if (uVar5 < uVar1) {
      memcpy(*(void **)(in_ECX + 0x28),(void *)((int)*(void **)(in_ECX + 0x28) + uVar5),
             uVar1 - uVar5);
      *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) - uVar5;
      *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + uVar5;
      return param_2;
    }
    param_2 = param_2 - uVar5;
    *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + uVar5;
    param_1 = (void *)(uVar5 + (int)param_1);
    *(uint *)(in_ECX + 0x30) = uVar1 - uVar5;
  }
  if (*(int *)(in_ECX + 0x14) == 0) {
    iVar2 = thunk_FUN_00494e6c(0x38);
    *(int *)(in_ECX + 0x14) = iVar2;
    *(undefined4 *)(iVar2 + 0x10) = 0xa3c0;
    *(undefined1 **)(*(int *)(in_ECX + 0x14) + 0xc) = local_b428;
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x20) = 0;
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x24) = 0;
    FUN_00958f35("1.1.3",0x38);
  }
  uVar5 = *(uint *)(in_ECX + 0x24);
  if (param_2 <= *(uint *)(in_ECX + 0x24)) {
    uVar5 = param_2;
  }
  do {
    param_2 = uVar5;
    if ((int)param_2 < 1) {
LAB_006e843d:
      return *(int *)(in_ECX + 0x20) - local_8;
    }
    uVar5 = *(uint *)(in_ECX + 0x1c);
    if (0x1060 < uVar5) {
      uVar5 = 0x1060;
    }
    uVar3 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(local_1068,uVar5);
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 4) = uVar3;
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x10) = 0xa3c0;
    *(undefined1 **)(*(int *)(in_ECX + 0x14) + 0xc) = local_b428;
    **(int **)(in_ECX + 0x14) = (int)local_1068;
    FUN_0095902b();
    _Size = *(int *)(*(int *)(in_ECX + 0x14) + 0x14) - *(int *)(in_ECX + 0x20);
    if ((int)param_2 < (int)_Size) {
      memcpy(param_1,local_b428,param_2);
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + uVar5;
      *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + param_2;
      *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) - uVar5;
      *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) - _Size;
      uVar5 = _Size - param_2;
      *(uint *)(in_ECX + 0x30) = uVar5;
      if (uVar5 != 0) {
        if (*(uint *)(in_ECX + 0x2c) < uVar5) {
          *(uint *)(in_ECX + 0x2c) = uVar5;
          pvVar4 = realloc(*(void **)(in_ECX + 0x28),uVar5);
          *(void **)(in_ECX + 0x28) = pvVar4;
        }
        memcpy(*(void **)(in_ECX + 0x28),local_b428 + param_2,*(size_t *)(in_ECX + 0x30));
      }
      goto LAB_006e843d;
    }
    memcpy(param_1,local_b428,_Size);
    param_1 = (void *)((int)param_1 + _Size);
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + uVar5;
    *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) - uVar5;
    *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + _Size;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) - _Size;
    uVar5 = param_2 - _Size;
  } while( true );
}


