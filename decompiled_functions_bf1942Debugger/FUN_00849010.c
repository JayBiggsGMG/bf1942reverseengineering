/*
 * Program: BF1942_r.exe
 * Function: FUN_00849010
 * Entry: 00849010
 * Naming: address-based
 */


void FUN_00849010(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  
  iVar3 = (**(code **)(*param_1 + 8))(0xc378);
  if (((iVar3 != 0) && (iVar3 = (**(code **)(*param_1 + 8))(0xc4c5), iVar3 != 0)) &&
     (*(char *)(in_ECX + 0x14) == '\0')) {
    *(undefined1 *)(in_ECX + 0x14) = 1;
    piVar4 = (int *)(**(code **)(*param_1 + 8))(0xc4c5);
    iVar3 = (**(code **)(*piVar4 + 0x58))();
    for (puVar7 = *(undefined4 **)(iVar3 + 4); puVar7 != *(undefined4 **)(iVar3 + 8);
        puVar7 = puVar7 + 1) {
      piVar4 = (int *)(**(code **)(*(int *)*puVar7 + 0x24))(&DAT_00986f74,&DAT_00986f74);
      if (piVar4 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar4 + 0x24))();
        if (iVar5 != 0) {
          if (-1 < iVar5) {
            *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + iVar5;
          }
          iVar6 = 0;
          iVar5 = (**(code **)(*DAT_00d349e0 + 0x2c))();
          if (0 < iVar5) {
            do {
              iVar5 = *(int *)(*(int *)(piVar4[3] + 0x3c) + iVar6 * 4);
              piVar1 = (int *)(*(int *)(in_ECX + 8) + iVar6 * 4);
              iVar2 = *piVar1;
              if (iVar5 <= iVar2) {
                iVar5 = iVar2;
              }
              *piVar1 = iVar5;
              iVar6 = iVar6 + 1;
              iVar5 = (**(code **)(*DAT_00d349e0 + 0x2c))();
            } while (iVar6 < iVar5);
          }
        }
      }
    }
  }
  return;
}


