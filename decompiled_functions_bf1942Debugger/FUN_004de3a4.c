/*
 * Program: BF1942_r.exe
 * Function: FUN_004de3a4
 * Entry: 004de3a4
 * Naming: address-based
 */


void FUN_004de3a4(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float10 fVar6;
  undefined1 local_44 [64];
  
  iVar3 = FUN_004dd55a(param_2);
  if ((iVar3 != 0) && (piVar4 = (int *)(**(code **)(*DAT_00c285dc + 0x20))(), piVar4 != (int *)0x0))
  {
    thunk_FUN_0042aa27();
    piVar1 = (int *)piVar4[0x25];
    fVar5 = (float10)(**(code **)(*piVar1 + 0x18))();
    fVar6 = (float10)(**(code **)(*piVar1 + 0x3c))();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x34))();
    cVar2 = (**(code **)(*piVar4 + 0xc))(0,local_44);
    if (cVar2 != '\0') {
      FUN_004f31e2(param_1,local_44,(float)((float10)(float)(fVar5 * (float10)0.5) / fVar6));
    }
  }
  return;
}


