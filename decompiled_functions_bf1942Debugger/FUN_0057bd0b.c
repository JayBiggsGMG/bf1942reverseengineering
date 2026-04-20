/*
 * Program: BF1942_r.exe
 * Function: FUN_0057bd0b
 * Entry: 0057bd0b
 * Naming: address-based
 */


void FUN_0057bd0b(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  int *in_EDX;
  
  piVar3 = (int *)FUN_0057bb4f();
  if (piVar3 == in_EDX) {
    piVar3 = (int *)FUN_0057bb8e();
    (**(code **)(*piVar3 + 0x34))(param_1);
    piVar3 = (int *)FUN_0057bc50(param_1);
    if ((piVar3 != (int *)0x0) && (piVar3 != in_EDX)) {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(0xc378);
      iVar1 = *in_ECX;
      cVar2 = (**(code **)(*piVar3 + 0x9c))();
      uVar4 = FUN_0057bb8e((int)cVar2);
      (**(code **)(iVar1 + 0x3c))(uVar4);
    }
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 8))(0xc378);
    iVar1 = *in_ECX;
    uVar4 = FUN_0057bbb2();
    uVar4 = FUN_0057bb8e(uVar4);
    (**(code **)(iVar1 + 0x3c))(uVar4);
    piVar5 = (int *)(**(code **)(*in_ECX + 0x38))();
    iVar1 = *piVar5;
    uVar4 = (**(code **)(*piVar3 + 0x3c))();
    (**(code **)(iVar1 + 0x40))(uVar4);
  }
  return;
}


