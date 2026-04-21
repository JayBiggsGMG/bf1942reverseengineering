/*
 * Program: Battlefield 1942
 * Function: _qr_parse_query
 * Entry: 0026c988
 * Naming: semantic
 */


int * _qr_parse_query(int *param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  undefined4 uStack_6a4;
  undefined1 local_6a0 [252];
  undefined4 uStack_5a4;
  undefined1 local_5a0 [1440];
  
  lVar6 = 0xaf;
  puVar1 = &uStack_5a4;
  do {
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    *puVar1 = 0;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  lVar6 = 0x20;
  puVar1 = &uStack_6a4;
  do {
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    *puVar1 = 0;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  iVar5 = 0;
  piVar3 = param_1;
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)PTR__static_rec_00919a34;
  }
  if (*param_2 == ';') {
    if ((code *)piVar3[0x3f] != (code *)0x0) {
      param_1 = (int *)(*(code *)piVar3[0x3f])(param_2,param_3,param_4);
    }
  }
  else {
    piVar3[0x37] = piVar3[0x37] + 1;
    piVar3[0x38] = 0;
    if ('\0' < *(char *)(piVar3 + 0x3a)) {
      *(undefined1 *)(piVar3 + 0x3a) = 0;
    }
    iVar2 = _current_time();
    uVar4 = (iVar2 - piVar3[0x40]) * 0x96 + 500;
    if ((ulonglong)(uint)piVar3[0x41] < (ulonglong)uVar4 / 1000) {
      piVar3[0x41] = 0;
    }
    else {
      piVar3[0x41] = piVar3[0x41] - uVar4 / 1000;
    }
    if ((uint)piVar3[0x41] < 0x9c5) {
      piVar3[0x41] = piVar3[0x41] + 10;
      piVar3[0x40] = iVar2;
      param_1 = (int *)FUN_0026be8c(param_2,"queryid");
      if (param_1 == (int *)0x0) {
        uVar4 = 1;
        iVar2 = 4;
        while (((int)uVar4 < 8 && (iVar5 < 4))) {
          lVar6 = FUN_0026be8c(param_2,*(undefined4 *)((int)&PTR_s__00919908 + iVar2));
          if (lVar6 != 0) {
            iVar5 = iVar5 + 1;
            if (uVar4 < 8) {
                    /* WARNING: Could not recover jumptable at 0x0026cb28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              piVar3 = (int *)(**(code **)((int)&PTR_LAB_0095abe4 + iVar2))();
              return piVar3;
            }
          }
          uVar4 = uVar4 + 1;
          iVar2 = iVar2 + 4;
        }
        param_1 = (int *)FUN_0026c894(piVar3,param_4,local_5a0,local_6a0);
      }
    }
    else {
      param_1 = (int *)_sendto(*piVar3,"\\f\\",3,0,(sockaddr *)param_4,0x10);
    }
  }
  return param_1;
}


