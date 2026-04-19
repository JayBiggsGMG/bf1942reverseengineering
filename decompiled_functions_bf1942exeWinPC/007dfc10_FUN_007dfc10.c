// Function: FUN_007dfc10
// Address: 007dfc10


undefined4 __thiscall
FUN_007dfc10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EDI;
  float10 fVar3;
  
  if (((((*(char *)(param_1 + 0x6c) != '\0') && (*(int *)(param_1 + 0x44) != 0)) &&
       (*(int *)(param_1 + 0x48) != 0)) && ((param_5 != 0xd && (param_5 != 0x1b)))) &&
     ((0x2f < param_5 && (param_5 < 0x3a)))) {
    if ((*(char *)(param_1 + 0x7e) == '\0') || (*(char *)(param_1 + 0x7f) == '\0')) {
      *(bool *)(param_1 + 0x7f) = *(char *)(param_1 + 0x7f) == '\0';
      iVar1 = FUN_007eb2a0(param_2);
      if ((*(int *)(param_1 + 0x50) < 1) || (iVar1 + 1 <= *(int *)(param_1 + 0x50))) {
        iVar2 = FUN_007ecba0();
        FUN_007eb200(param_2,iVar2,iVar1 + 2);
        FUN_007ecb80((iVar1 - *(int *)(param_1 + 100)) + 1);
        *(undefined1 *)(iVar2 + *(int *)(param_1 + 100)) = (undefined1)param_5;
        (**(code **)(**(int **)(param_1 + 0x44) + 0x54))(param_2,iVar2);
        FUN_007ecce0();
        iVar2 = **(int **)(param_1 + 0x48);
        fVar3 = (float10)(**(code **)(**(int **)(param_1 + 0x44) + 0x5c))(param_2);
        (**(code **)(iVar2 + 0x4c))(param_2,(float)fVar3);
        fVar3 = (float10)(**(code **)(**(int **)(param_1 + 0x48) + 0x5c))(param_2);
        *(float *)(param_1 + 0x84) = (float)fVar3;
        iVar2 = FUN_007eb2a0(param_2);
        if (iVar1 != iVar2) {
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
          FUN_007de7f0(param_2,unaff_EDI);
        }
        return 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x7f) = 0;
    }
  }
  return 0;
}


