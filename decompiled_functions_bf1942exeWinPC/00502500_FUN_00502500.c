// Function: FUN_00502500
// Address: 00502500


int __fastcall FUN_00502500(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = (**(code **)(*(int *)(param_1 + 0x1e4) + 0x14))();
  if (iVar3 != 0) {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x1e4) + 0x14))();
    while ((*(int *)(param_1 + 0x36c) == 0 ||
           ((uint)(*(int *)(param_1 + 0x370) - *(int *)(param_1 + 0x36c) >> 3) <= iVar3 - 1U))) {
      iVar1 = *(int *)(param_1 + 0x36c);
      uStack_8 = 0;
      uStack_4 = 0x3f800000;
      if ((iVar1 == 0) ||
         ((uint)(*(int *)(param_1 + 0x374) - iVar1 >> 3) <=
          (uint)(*(int *)(param_1 + 0x370) - iVar1 >> 3))) {
        FUN_004fe150(*(undefined4 *)(param_1 + 0x370),1,&uStack_8);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + 0x370);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          puVar2[1] = 0x3f800000;
        }
        *(undefined4 **)(param_1 + 0x370) = puVar2 + 2;
      }
    }
    return *(int *)(param_1 + 0x36c) + (iVar3 - 1U) * 8;
  }
  return 0;
}


