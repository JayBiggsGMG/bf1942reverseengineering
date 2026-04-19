// Function: FUN_00691890
// Address: 00691890


void FUN_00691890(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  float10 fVar5;
  char *unaff_retaddr;
  int *piStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar2 = (**(code **)(*DAT_0097d768 + 0x44))();
  if (iVar2 != 0) {
    piStack_54 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
    piVar3 = (int *)(**(code **)(*piStack_54 + 0x2c))();
    if (piVar3 != (int *)0x0) {
      piStack_50 = piVar3;
      FUN_00609da0(&piStack_54);
      FUN_005aa3f0(&piStack_54);
      uStack_40 = 0x3f800000;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0x3f800000;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0x3f800000;
      uStack_14 = 0;
      uStack_10 = 0;
      fStack_c = 0.0;
      uStack_8 = 0;
      iStack_4 = 0x3f800000;
      if (param_4 == '\0') {
        uStack_10 = *param_1;
        fStack_c = (float)param_1[1];
        uStack_8 = param_1[2];
      }
      else {
        uStack_4c = 0;
        fStack_48 = -1.0;
        uStack_44 = 0;
        fVar5 = (float10)FUN_0068b470();
        uStack_4c = *param_1;
        fStack_48 = (float)(fVar5 + (float10)(float)param_1[1]);
        uStack_44 = param_1[2];
        uStack_10 = uStack_4c;
        fStack_c = fStack_48;
        uStack_8 = uStack_44;
      }
      (**(code **)(*piVar3 + 0x40))(&uStack_40);
      (**(code **)(*piVar3 + 0x28))(0x40000,0);
      (**(code **)(*piVar3 + 0x10))();
      if (*unaff_retaddr != '\0') {
        FUN_0068b6a0();
      }
      puVar1 = *(undefined4 **)(iStack_4 + 4);
      if (puVar1 == (undefined4 *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *puVar1;
      }
      FUN_0078ffe0(&param_1,uVar4,puVar1);
      FUN_00408bb0(&stack0xffffffa4);
    }
  }
  return;
}


