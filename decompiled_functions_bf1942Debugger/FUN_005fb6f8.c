/*
 * Program: BF1942_r.exe
 * Function: FUN_005fb6f8
 * Entry: 005fb6f8
 * Naming: address-based
 */


undefined1 FUN_005fb6f8(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 uVar5;
  undefined4 *puVar6;
  
  FUN_00604db6();
  uVar5 = 0;
  cVar2 = FUN_00605358(param_1,0,2,0);
  if (cVar2 != '\0') {
    if (*(undefined4 **)(in_ECX + 0x10) == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)**(undefined4 **)(in_ECX + 0x10);
    }
    for (; puVar6 != *(undefined4 **)(in_ECX + 0x10); puVar6 = (undefined4 *)*puVar6) {
      piVar3 = (int *)(**(code **)(*(int *)puVar6[2] + 8))(0x3709a4ff);
      if (piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        uVar4 = FUN_006050aa();
        cVar2 = (**(code **)(iVar1 + 0xc))(uVar4);
        if (cVar2 == '\0') {
          uVar5 = 0;
          goto LAB_005fb761;
        }
      }
    }
    uVar5 = 1;
  }
LAB_005fb761:
  FUN_00604dbc();
  return uVar5;
}


