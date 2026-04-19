// Function: FUN_00536450
// Address: 00536450


void __thiscall FUN_00536450(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == 0x13) {
    piVar4 = (int *)FUN_00484900();
    if (piVar4 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar4 + 0x94))();
      if (cVar1 != '\0') {
        *(undefined1 *)((int)param_1 + 0x106) = 0;
        *(undefined1 *)((int)param_1 + 0x105) = 0;
      }
    }
  }
  else if (param_2 == 0x14) {
    piVar4 = (int *)FUN_00484900();
    if (piVar4 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar4 + 0x94))();
      if (cVar1 != '\0') {
        *(undefined1 *)((int)param_1 + 0x106) = 1;
        *(undefined1 *)((int)param_1 + 0x105) = 0;
        return;
      }
    }
  }
  else if (param_2 == 0x15) {
    piVar4 = (int *)param_1[0x13];
    (**(code **)(*param_1 + 0x20))(PTR_DAT_00927a08,0);
    (**(code **)(*param_1 + 0x20))(PTR_DAT_00927a04,0);
    piVar2 = (int *)FUN_00484900();
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x94))();
      if ((cVar1 != '\0') && (*(undefined1 *)((int)param_1 + 0x105) = 1, (char)piVar4[0x6c] != '\0')
         ) {
        (**(code **)(*param_1 + 0x28))(0,0x200);
      }
    }
    if (param_1[0x44] != 0) {
      iVar3 = (**(code **)(*piVar4 + 0xc))();
      if (iVar3 != DAT_008dcd10) {
        if ((undefined4 *)param_1[0x44] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)param_1[0x44])(1);
        }
        param_1[0x44] = 0;
        return;
      }
    }
  }
  return;
}


