/*
 * Program: BF1942_r.exe
 * Function: FUN_0057e9eb
 * Entry: 0057e9eb
 * Naming: address-based
 */


void FUN_0057e9eb(char param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  int local_c;
  
  iVar4 = (**(code **)(*DAT_00c285dc + 0x2c))();
  local_c = -1;
  bVar2 = false;
  if (param_1 != '\0') {
    iVar7 = *(int *)(iVar4 + 4);
    do {
      iVar6 = 0;
      if (*(int **)(iVar4 + 4) != (int *)0x0) {
        iVar6 = **(int **)(iVar4 + 4);
      }
      if (iVar7 == iVar6) goto LAB_0057eac3;
      piVar5 = (int *)thunk_FUN_004204e0();
      iVar6 = piVar5[0x2b];
      iVar8 = thunk_FUN_004204e0();
      if (((iVar6 == *(int *)(iVar8 + 0xac)) && (*(char *)((int)piVar5 + 0xa9) != '\0')) &&
         (cVar3 = (**(code **)(*piVar5 + 0x58))(), cVar3 == '\0')) {
        iVar6 = (**(code **)(**(int **)(in_ECX + 0x13c) + 0x44))();
        iVar8 = (**(code **)(*piVar5 + 0x44))();
        if (iVar8 != iVar6) {
          iVar6 = (**(code **)(*piVar5 + 0x44))();
          if (iVar6 == *(int *)(in_ECX + 0x188)) {
            bVar2 = true;
          }
          else {
            if (local_c == -1) {
              local_c = (**(code **)(*piVar5 + 0x44))();
            }
            if (bVar2) goto LAB_0057eb7b;
          }
        }
      }
      iVar7 = *(int *)(iVar7 + 4);
    } while( true );
  }
  puVar1 = *(undefined4 **)(iVar4 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    _param_1 = (undefined4 *)0x0;
  }
  else {
    _param_1 = (undefined4 *)*puVar1;
  }
  if (_param_1 == puVar1) {
    return;
  }
  do {
    piVar5 = (int *)thunk_FUN_004204e0();
    iVar7 = piVar5[0x2b];
    iVar6 = thunk_FUN_004204e0();
    if (((iVar7 == *(int *)(iVar6 + 0xac)) && (*(char *)((int)piVar5 + 0xa9) != '\0')) &&
       (cVar3 = (**(code **)(*piVar5 + 0x58))(), cVar3 == '\0')) {
      iVar7 = (**(code **)(**(int **)(in_ECX + 0x13c) + 0x44))();
      iVar6 = (**(code **)(*piVar5 + 0x44))();
      if (iVar6 != iVar7) {
        iVar7 = (**(code **)(*piVar5 + 0x44))();
        if (iVar7 == *(int *)(in_ECX + 0x188)) {
          bVar2 = true;
        }
        else {
          if (local_c == -1) {
            local_c = (**(code **)(*piVar5 + 0x44))();
          }
          if (bVar2) goto LAB_0057eb7b;
        }
      }
    }
    _param_1 = (undefined4 *)*_param_1;
  } while (_param_1 != *(undefined4 **)(iVar4 + 4));
LAB_0057eac3:
  if (local_c == -1) {
    return;
  }
LAB_0057eacb:
  *(int *)(in_ECX + 0x188) = local_c;
  return;
LAB_0057eb7b:
  local_c = (**(code **)(*piVar5 + 0x44))();
  goto LAB_0057eacb;
}


