// Function: FUN_007ff500
// Address: 007ff500


uint __thiscall FUN_007ff500(int param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0xc))();
    iVar3 = (**(code **)(*param_2 + 0x10))();
    while (iVar3 != 0) {
      piVar4 = (int *)FUN_008012f0();
      cVar2 = (**(code **)(*piVar4 + 4))(iVar3);
      if (cVar2 == '\0') {
        (**(code **)*piVar4)(1);
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
        if ((iVar3 == 0) ||
           ((uint)(*(int *)(param_1 + 0x10) - iVar3 >> 2) <=
            (uint)(*(int *)(param_1 + 0xc) - iVar3 >> 2))) {
          FUN_0056dcd0(*(undefined4 *)(param_1 + 0xc),1,&stack0x00000000);
        }
        else {
          puVar1 = *(undefined4 **)(param_1 + 0xc);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = piVar4;
          }
          *(undefined4 **)(param_1 + 0xc) = puVar1 + 1;
        }
      }
      iVar3 = (**(code **)(*param_2 + 0x10))();
    }
    in_EAX = 0;
    if (*(int *)(param_1 + 8) != 0) {
      iVar3 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
      in_EAX = 0;
      if (iVar3 >> 2 != 0) {
        return CONCAT31((int3)(iVar3 >> 10),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}


