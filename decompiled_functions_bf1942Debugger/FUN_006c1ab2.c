/*
 * Program: BF1942_r.exe
 * Function: FUN_006c1ab2
 * Entry: 006c1ab2
 * Naming: address-based
 */


void FUN_006c1ab2(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  fd_set local_114;
  long local_10;
  timeval local_c;
  
  iVar4 = 0;
  local_10 = FUN_00921ea8();
  local_c.tv_sec = local_10;
  local_c.tv_usec = FUN_00921ea8();
  piVar3 = *(int **)(param_1 + 4);
  piVar1 = *(int **)(param_1 + 8);
  local_114.fd_count = 0;
  do {
    if (piVar3 == piVar1) {
      select(iVar4 + 1,&local_114,(fd_set *)0x0,(fd_set *)0x0,&local_c);
      return;
    }
    iVar2 = *piVar3;
    uVar5 = 0;
    if (local_114.fd_count != 0) {
      do {
        if (local_114.fd_array[uVar5] == *(SOCKET *)(iVar2 + 4)) break;
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_114.fd_count);
    }
    if ((uVar5 == local_114.fd_count) && (local_114.fd_count < 0x40)) {
      local_114.fd_array[uVar5] = *(SOCKET *)(iVar2 + 4);
      local_114.fd_count = local_114.fd_count + 1;
    }
    if (iVar4 < *(int *)(iVar2 + 4)) {
      iVar4 = *(int *)(iVar2 + 4);
    }
    piVar3 = piVar3 + 1;
  } while( true );
}


