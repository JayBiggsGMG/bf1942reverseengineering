// Function: FUN_005f8c10
// Address: 005f8c10


void FUN_005f8c10(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 unaff_retaddr;
  undefined4 uStack_c;
  
  if (param_2 == (int *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x34))();
  uStack_c = *puVar3;
  uVar1 = puVar3[1];
  uVar2 = puVar3[2];
  if (DAT_009a9458 != (int *)0x0) {
    (**(code **)(*DAT_009a9458 + 0x44))(uStack_c,uVar2);
    (**(code **)(*param_2 + 0x38))(&stack0xffffffec);
    uStack_c = unaff_retaddr;
  }
  *param_1 = uStack_c;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}


