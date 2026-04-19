// Function: FUN_00750dd0
// Address: 00750dd0


void __thiscall FUN_00750dd0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar3 = (**(code **)(*param_2 + 8))(DAT_008dcbe8);
  if (((iVar3 != 0) && (iVar3 = (**(code **)(*param_2 + 8))(DAT_008de484), iVar3 != 0)) &&
     (*(char *)(param_1 + 0x14) == '\0')) {
    *(undefined1 *)(param_1 + 0x14) = 1;
    piVar4 = (int *)(**(code **)(*param_2 + 8))(DAT_008de484);
    iVar3 = (**(code **)(*piVar4 + 0x58))();
    puVar6 = *(undefined4 **)(iVar3 + 4);
    if (puVar6 != *(undefined4 **)(iVar3 + 8)) {
      do {
        piVar4 = (int *)(**(code **)(*(int *)*puVar6 + 0x24))(PTR_DAT_00927a08,PTR_DAT_00927a08);
        if (piVar4 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar4 + 0x24))();
          if (iVar5 != 0) {
            if (-1 < iVar5) {
              *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar5;
            }
            iVar7 = 0;
            iVar5 = (**(code **)(*DAT_00a89778 + 0x2c))();
            if (0 < iVar5) {
              do {
                iVar5 = *(int *)(*(int *)(piVar4[3] + 0x3c) + iVar7 * 4);
                piVar1 = (int *)(*(int *)(param_1 + 8) + iVar7 * 4);
                iVar2 = *piVar1;
                if (iVar5 <= iVar2) {
                  iVar5 = iVar2;
                }
                *piVar1 = iVar5;
                iVar7 = iVar7 + 1;
                iVar5 = (**(code **)(*DAT_00a89778 + 0x2c))();
              } while (iVar7 < iVar5);
            }
          }
        }
        puVar6 = puVar6 + 1;
      } while (puVar6 != *(undefined4 **)(iVar3 + 8));
    }
  }
  return;
}


