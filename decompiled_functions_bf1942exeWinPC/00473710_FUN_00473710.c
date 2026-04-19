// Function: FUN_00473710
// Address: 00473710


undefined4 * __fastcall FUN_00473710(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < DAT_00977fbc) {
    piVar2 = &DAT_00a92940;
    do {
      if (*piVar2 == param_1) {
        if (((uVar1 & 0xfffffff) != 0xff56d6c) &&
           (piVar2 = (int *)(&DAT_00a92948)[uVar1 * 4], piVar2 != (int *)0x0)) {
          do {
            if (*(int *)*piVar2 == param_2) {
              return (undefined4 *)(*piVar2 + 4);
            }
            piVar2 = (int *)piVar2[1];
          } while (piVar2 != (int *)0x0);
          return &DAT_008c3846;
        }
        break;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 4;
    } while ((int)uVar1 < DAT_00977fbc);
  }
  return &DAT_008c3846;
}


