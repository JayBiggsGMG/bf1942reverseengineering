/*
 * Program: BF1942_r.exe
 * Function: FUN_006dd2d7
 * Entry: 006dd2d7
 * Naming: address-based
 */


void FUN_006dd2d7(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  int *local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  iVar1 = *(int *)(in_ECX + 0x94) + -4 + *(int *)(in_ECX + 0x9c) * 4;
  puVar3 = (undefined4 *)0x0;
  piVar4 = (int *)(-(uint)(iVar1 != 0) & iVar1 - 4U);
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  do {
    if (piVar4 == (int *)0x0) {
      if ((*(int *)(in_ECX + 0x2c) != 0) || (*(int *)(in_ECX + 0x28) != 0)) {
        (**(code **)*puVar3)();
      }
      if ((puVar3 != (undefined4 *)0x0) && ((puVar3[2] & 0xfffffffe) == 4)) {
        (**(code **)*puVar3)();
      }
      return;
    }
    if ((piVar4[2] & 1U) != 0) {
      uVar2 = (uint)piVar4[2] >> 1;
      if (uVar2 == 0) {
        if ((puVar3 != (undefined4 *)0x0) &&
           ((((uint)puVar3[2] >> 1 == 1 && (*(int *)(in_ECX + 0x28) != 0)) ||
            ((uint)puVar3[2] >> 1 == 2)))) {
          (**(code **)*puVar3)();
        }
        FUN_006dac42(in_ECX,&local_8,&local_c);
        local_10 = (int *)(uint)(ushort)(*(short *)(in_ECX + 0x2c) << 2);
        FUN_004f469d(&local_10);
        local_10 = (int *)((ushort)(*(short *)(in_ECX + 0x2c) << 2) + 1);
        FUN_004f469d(&local_10);
        local_10 = (int *)((ushort)(*(short *)(in_ECX + 0x2c) << 2) + 2);
        FUN_004f469d(&local_10);
        local_10 = (int *)(uint)(ushort)(*(short *)(in_ECX + 0x2c) << 2);
        FUN_004f469d(&local_10);
        local_10 = (int *)((ushort)(*(short *)(in_ECX + 0x2c) << 2) + 2);
        FUN_004f469d(&local_10);
        local_10 = (int *)((ushort)(*(short *)(in_ECX + 0x2c) << 2) + 3);
        FUN_004f469d(&local_10);
        *(int *)(in_ECX + 0x68) = *(int *)(in_ECX + 0x68) + 6;
        local_10 = piVar4;
        FUN_006dcbc8(&local_10);
        *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1;
        puVar3 = local_8;
      }
      else if (uVar2 == 1) {
        if (*(int *)(in_ECX + 0x2c) == 0) {
          if (puVar3 != (undefined4 *)0x0) {
            bVar5 = (puVar3[2] & 0xfffffffe) == 4;
            goto LAB_006dd42a;
          }
        }
        else if (puVar3 != (undefined4 *)0x0) {
          bVar5 = (puVar3[2] & 0xfffffffe) == 0;
LAB_006dd42a:
          if (bVar5) {
            (**(code **)*puVar3)();
          }
        }
        local_c = 0;
        (**(code **)(*piVar4 + 4))();
      }
      else if (uVar2 == 2) {
        if (*(int *)(in_ECX + 0x2c) == 0) {
          if ((*(int *)(in_ECX + 0x28) != 0) && (puVar3 != (undefined4 *)0x0)) {
            bVar5 = (puVar3[2] & 0xfffffffe) == 2;
            goto LAB_006dd46a;
          }
        }
        else if (puVar3 != (undefined4 *)0x0) {
          bVar5 = (puVar3[2] & 0xfffffffe) == 0;
LAB_006dd46a:
          if (bVar5) {
            (**(code **)*puVar3)();
          }
        }
        FUN_006dac18(in_ECX,&local_8,&local_c);
        puVar3 = local_8;
      }
    }
    if (piVar4[1] == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(piVar4[1] + -4);
    }
  } while( true );
}


