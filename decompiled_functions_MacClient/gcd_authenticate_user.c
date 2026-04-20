/*
 * Program: Battlefield 1942
 * Function: _gcd_authenticate_user
 * Entry: 002683a4
 * Naming: semantic
 */


void _gcd_authenticate_user
               (undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  char local_70 [12];
  char local_64 [16];
  char acStack_54 [32];
  undefined1 local_34;
  
  iVar3 = 0;
  builtin_strncpy(local_70,"Bad CD Key",0xb);
  builtin_strncpy(local_64,"CD Key in use",0xe);
  iVar1 = FUN_002693dc();
  if (iVar1 != 0) {
    _strncpy(acStack_54,(char *)param_5,0x20);
    local_34 = 0;
    sVar2 = _strlen((char *)param_5);
    if (sVar2 < 0x48) {
      iVar3 = _goastrdup(local_70);
    }
    piVar7 = (int *)(iVar1 + 4);
    do {
      piVar7 = (int *)piVar7[1];
      if (piVar7 == (int *)0x0) goto LAB_002684a4;
      iVar4 = _strcmp(acStack_54,(char *)(*piVar7 + 4));
    } while (iVar4 != 0);
    iVar3 = _goastrdup(local_64);
LAB_002684a4:
    puVar5 = _malloc(0x50);
    *puVar5 = param_2;
    puVar5[0xb] = param_3;
    puVar5[0xf] = param_7;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0;
    puVar5[0x10] = param_6;
    _strcpy((char *)(puVar5 + 1),acStack_54);
    puVar6 = _malloc(0xc);
    *puVar6 = puVar5;
    thunk_FUN_00269450(puVar6,iVar1 + 4);
    if (iVar3 == 0) {
      FUN_002690cc(iVar1,puVar5,param_4,param_5);
    }
    else {
      puVar5[0xe] = 2;
      puVar5[0x11] = iVar3;
    }
  }
  return;
}


