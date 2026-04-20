/*
 * Program: BF1942_r.exe
 * Function: FUN_007266d7
 * Entry: 007266d7
 * Naming: address-based
 */


void FUN_007266d7(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  char *local_1c;
  int *local_c;
  char *local_8;
  
  thunk_FUN_004b1ce7(0);
  FUN_007265ef(*(undefined4 *)(in_ECX + 0x1c));
  local_c = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x18) != (undefined4 *)0x0) {
    local_c = (int *)**(undefined4 **)(in_ECX + 0x18);
  }
  if (local_c != *(int **)(in_ECX + 0x18)) {
    local_8 = local_1c;
    do {
      *local_8 = '\0';
      piVar3 = (int *)0x0;
      if (*(undefined4 **)(in_ECX + 0x18) != (undefined4 *)0x0) {
        piVar3 = (int *)**(undefined4 **)(in_ECX + 0x18);
      }
      if (piVar3 != *(int **)(in_ECX + 0x18)) {
        do {
          if (piVar3 != local_c) {
            if ((int *)local_c[2] == (int *)piVar3[2]) {
              *local_8 = '\x01';
              break;
            }
            iVar1 = (**(code **)(*(int *)local_c[2] + 8))(0xc378);
            iVar2 = (**(code **)(*(int *)piVar3[2] + 8))(0xc378);
            do {
              if ((iVar1 == 0) || (iVar2 == 0)) goto LAB_00726771;
              iVar1 = *(int *)(iVar1 + 0x50);
            } while (iVar1 != iVar2);
            *local_8 = '\x01';
LAB_00726771:
            if (*local_8 != '\0') break;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)*(int *)(in_ECX + 0x18));
      }
      local_c = (int *)*local_c;
      local_8 = local_8 + 1;
    } while (local_c != *(int **)(in_ECX + 0x18));
  }
  if (*(undefined4 **)(in_ECX + 0x18) == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)**(undefined4 **)(in_ECX + 0x18);
  }
  if (piVar3 != *(int **)(in_ECX + 0x18)) {
    do {
      if (*local_1c == '\0') {
        (**(code **)(*(int *)piVar3[2] + 0x14))();
      }
      piVar3 = (int *)*piVar3;
      local_1c = local_1c + 1;
    } while (piVar3 != (int *)*(int *)(in_ECX + 0x18));
  }
  FUN_00723cbe();
  thunk_FUN_004b27d7();
  return;
}


