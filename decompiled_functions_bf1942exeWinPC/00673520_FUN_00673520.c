// Function: FUN_00673520
// Address: 00673520


int * __thiscall FUN_00673520(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_2;
  *param_1 = (int)param_2;
  param_1[1] = 0;
  FUN_006530c0(&param_2,&param_2);
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*param_1)();
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(DAT_00914b50);
    iVar2 = (**(code **)(*piVar1 + 0x1c4))();
    if (iVar2 != 0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x1c4))();
      param_1[1] = (int)piVar1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  return param_1;
}


