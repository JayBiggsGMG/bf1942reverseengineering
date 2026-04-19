// Function: FUN_006c55f0
// Address: 006c55f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006c55f0(int param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 200) != (char)param_2) {
    if ((DAT_009a2388 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*DAT_009a2388 + 0x10))(1), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x30))(1,param_2);
    }
    *(char *)(param_1 + 200) = (char)param_2;
  }
  if (*(float *)(param_1 + 0xcc) != param_3) {
    fVar1 = param_3 * _DAT_008d646c + _DAT_008c53cc;
    if (DAT_009a2388 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*DAT_009a2388 + 0x10))(1);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))(0,fVar1);
      }
      if ((DAT_009a2388 != (int *)0x0) &&
         (piVar2 = (int *)(**(code **)(*DAT_009a2388 + 0x10))(1), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x38))(1,fVar1);
      }
    }
    *(float *)(param_1 + 0xcc) = param_3;
  }
  return;
}


