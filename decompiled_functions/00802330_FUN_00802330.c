// Function: FUN_00802330
// Address: 00802330


void __thiscall FUN_00802330(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1[0xb] + param_2 * 4);
  if (((iVar1 != 0) && (param_2 < (uint)param_1[1])) && (*(int *)(param_1[7] + param_2 * 4) != 0)) {
    FUN_007fcc80();
    piVar4 = (int *)FUN_007fc260();
    if (piVar4 != (int *)0x0) {
      if ((char)param_1[0x30] == '\0') {
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        cVar3 = (**(code **)(*param_1 + 0x34))(param_2,&local_c);
        if (cVar3 != '\0') {
          (**(code **)(*piVar4 + 0x24))(&local_c);
        }
      }
      else if (DAT_009bfdcc != (int *)0x0) {
        iVar2 = *piVar4;
        uVar5 = (**(code **)(*DAT_009bfdcc + 0x2c))(&local_c);
        (**(code **)(iVar2 + 0x24))(uVar5);
      }
      if (*(char *)(iVar1 + 0x38) == '\0') {
        iVar2 = *piVar4;
        uVar5 = (**(code **)(*DAT_009bfdcc + 0x30))(&local_c);
        (**(code **)(iVar2 + 0x2c))(uVar5);
      }
      else {
        (**(code **)(*piVar4 + 0x2c))(param_1 + 0x2c);
      }
      (**(code **)*piVar4)(param_2);
      (**(code **)(*piVar4 + 0x1c))(*(undefined4 *)(iVar1 + 0x14));
      iVar2 = *piVar4;
      uVar5 = FUN_00803700(1);
      (**(code **)(iVar2 + 8))(uVar5);
      (**(code **)(*piVar4 + 4))(*(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x20));
      (**(code **)(*piVar4 + 0x30))(*(undefined4 *)(iVar1 + 0x24));
      (**(code **)(*piVar4 + 0x40))(*(undefined4 *)(iVar1 + 0x3c));
      (**(code **)(*piVar4 + 0x18))(*(undefined4 *)(iVar1 + 0x10));
    }
  }
  return;
}


