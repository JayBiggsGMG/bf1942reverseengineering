/*
 * Program: BF1942_r.exe
 * Function: FUN_005e364a
 * Entry: 005e364a
 * Naming: address-based
 */


void FUN_005e364a(float param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  float10 fVar5;
  
  if ((param_2 & 4) == 0) {
    iVar2 = in_ECX[0x13];
    if ((0.0 < (float)in_ECX[0x49]) &&
       (fVar1 = (float)in_ECX[0x49], in_ECX[0x49] = (int)(fVar1 - param_1), fVar1 - param_1 < 0.0))
    {
      (**(code **)(*in_ECX + 0x14))();
    }
    if (0.0 <= *(float *)(iVar2 + 0x200)) {
      fVar5 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(0,0);
      iVar3 = (**(code **)(*in_ECX + 0x34))();
      fVar1 = (float)fVar5 - *(float *)(iVar3 + 4);
      if (((fVar1 < 0.0) || (fVar1 < *(float *)(iVar2 + 0x200))) ||
         (*(float *)(iVar2 + 0x204) < fVar1)) {
        if ((char)in_ECX[0x47] != '\0') {
          *(char *)(in_ECX + 0x47) = '\0';
          (**(code **)(*in_ECX + 0x78))();
          while (piVar4 = (int *)thunk_FUN_0042029c(), piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x98))(1,0);
          }
        }
      }
      else if ((char)in_ECX[0x47] == '\0') {
        *(char *)(in_ECX + 0x47) = '\x01';
        (**(code **)(*in_ECX + 0x78))();
        while (piVar4 = (int *)thunk_FUN_0042029c(), piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x98))(0,0);
        }
        if ((int *)in_ECX[0x44] != (int *)0x0) {
          (**(code **)(*(int *)in_ECX[0x44] + 0x10))();
          (**(code **)(*(int *)in_ECX[0x44] + 0x18))(0,in_ECX[0x4b]);
          (**(code **)(*(int *)in_ECX[0x44] + 0x18))(1,in_ECX[0x4a]);
        }
      }
    }
  }
  return;
}


