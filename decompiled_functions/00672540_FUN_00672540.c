// Function: FUN_00672540
// Address: 00672540


undefined4 * __thiscall FUN_00672540(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  *param_1 = 0;
  param_1[1] = param_2;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_0061cc80(&param_2,0xbc3);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])();
    iVar1 = (**(code **)(*(int *)param_1[1] + 0x1c4))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*(int *)param_1[1] + 0x1c4))();
      *param_1 = piVar2;
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    uVar3 = (**(code **)(*DAT_009a4f50 + 0x28))(DAT_00903b38,DAT_00903aac,0);
    param_1[2] = uVar3;
    FUN_00672470();
  }
  return param_1;
}


