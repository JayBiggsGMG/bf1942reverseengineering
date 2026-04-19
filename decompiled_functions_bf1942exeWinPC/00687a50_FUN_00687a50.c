// Function: FUN_00687a50
// Address: 00687a50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00687a50(int *param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  if ((char)param_1[6] == '\0') {
    if (param_2 >= _DAT_008c41ac) {
      (**(code **)(*param_1 + 0x14))();
    }
  }
  else {
    if (param_2 < _DAT_008c41ac) {
      do {
        fVar1 = (float10)(**(code **)(*param_1 + 0x14))();
        fVar2 = (float10)param_2;
        param_2 = (float)(fVar1 + fVar2);
      } while (fVar1 + fVar2 < (float10)_DAT_008c41ac);
    }
    fVar2 = (float10)(**(code **)(*param_1 + 0x14))();
    if (fVar2 < (float10)param_2) {
      do {
        fVar2 = (float10)(**(code **)(*param_1 + 0x14))();
        param_2 = (float)((float10)param_2 - fVar2);
        fVar2 = (float10)(**(code **)(*param_1 + 0x14))();
      } while (fVar2 < (float10)param_2);
      return (float10)param_2;
    }
  }
  return (float10)param_2;
}


