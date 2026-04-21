/*
 * Program: Battlefield 1942
 * Function: _gcd_think
 * Entry: 002686e0
 * Naming: semantic
 */


void _gcd_think(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  ssize_t sVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 *puVar10;
  socklen_t local_e0 [2];
  timeval local_d8;
  sockaddr sStack_d0;
  char local_c0 [12];
  char local_b4 [20];
  fd_set afStack_a0 [40];
  
  local_d8.tv_sec = 0;
  local_e0[0] = 0x10;
  local_d8.tv_usec = 0;
  builtin_strncpy(local_c0,"Validated",10);
  builtin_strncpy(local_b4,"Validation Timeout",0x13);
  if (DAT_009bb44a != 0xffffffff) {
    _bzero(afStack_a0,0x80);
    uVar7 = DAT_00919840 >> 3 & 0x1ffffffc;
    *(uint *)(&afStack_a0[0].field_0x0 + uVar7) =
         *(uint *)(&afStack_a0[0].field_0x0 + uVar7) | 1 << (DAT_00919840 & 0x1f);
    while ((iVar5 = _select(0x400,afStack_a0,(fd_set *)0x0,(fd_set *)0x0,&local_d8), iVar5 != -1 &&
           (iVar5 != 0))) {
      sVar6 = _recvfrom(DAT_00919840,&DAT_009bafe8,0x3ff,0,&sStack_d0,local_e0);
      if (sVar6 != -1) {
        (&DAT_009bafe8)[sVar6] = 0;
        FUN_00268990(&DAT_009bafe8,sVar6,&sStack_d0);
      }
    }
  }
  puVar10 = &_products;
  iVar5 = 0;
  do {
    if (DAT_009bb428 <= iVar5) {
      return;
    }
    piVar9 = puVar10 + 1;
    while (piVar9 = (int *)piVar9[1], piVar9 != (int *)0x0) {
      iVar1 = *piVar9;
      iVar2 = *(int *)(iVar1 + 0x38);
      if (iVar2 == 1) {
LAB_00268894:
        pcVar8 = local_b4;
        if (*(int *)(iVar1 + 0x38) == 1) {
          pcVar8 = local_c0;
        }
        puVar3 = (undefined4 *)*piVar9;
        (*(code *)puVar3[0x10])(*puVar10,*puVar3,1,pcVar8,puVar3[0xf]);
        *(undefined4 *)(*piVar9 + 0x38) = 3;
        _free(*(void **)(*piVar9 + 0x48));
        *(undefined4 *)(*piVar9 + 0x48) = 0;
      }
      else if (iVar2 < 1) {
        if ((-1 < iVar2) && (uVar7 = _current_time(), *(int *)(iVar1 + 0x30) + 2000U <= uVar7)) {
          if (2 < *(int *)(iVar1 + 0x34)) goto LAB_00268894;
          FUN_00269208(iVar1);
        }
      }
      else if (iVar2 < 3) {
        piVar4 = (int *)piVar9[2];
        FUN_00269470(piVar9,puVar10 + 1);
        puVar3 = (undefined4 *)*piVar9;
        pcVar8 = (char *)puVar3[0x11];
        if (pcVar8 == (char *)0x0) {
          pcVar8 = "";
        }
        (*(code *)puVar3[0x10])(*puVar10,*puVar3,0,pcVar8,puVar3[0xf]);
        _free(*(void **)(*piVar9 + 0x48));
        if (*(void **)(*piVar9 + 0x44) != (void *)0x0) {
          _free(*(void **)(*piVar9 + 0x44));
        }
        _free((void *)*piVar9);
        _free(piVar9);
        piVar9 = piVar4;
      }
    }
    puVar10 = puVar10 + 4;
    iVar5 = iVar5 + 1;
  } while( true );
}


