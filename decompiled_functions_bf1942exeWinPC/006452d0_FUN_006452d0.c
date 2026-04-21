// Function: FUN_006452d0
// Address: 006452d0


undefined4 __thiscall
FUN_006452d0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uStack_3c;
  
  *param_5 = 0;
  param_5[1] = 0;
  if (*(uint *)(param_1 + 0x24) <= param_4) {
    return 0;
  }
  if (param_3 == *(int *)(param_1 + 0x14)) {
    uStack_3c = param_4;
    uVar3 = FUN_006451e0();
    *param_5 = uVar3;
    uStack_3c = 0x6453e0;
    iVar4 = FUN_00623e40();
    param_5[1] = ((uint)(iVar4 * *(int *)(param_1 + 0x1c)) >> 3) >> ((byte)param_4 & 0x1f);
  }
  else {
    uStack_3c = 0;
    piVar2 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(DAT_00903b38,DAT_00903aac);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x10))(*(undefined4 *)(param_1 + 0x14),param_3);
      if (cVar1 != '\0') {
        uStack_3c = *(uint *)(param_1 + 0x1c) >> ((byte)param_4 & 0x1f);
        FUN_00623e40();
        FUN_006451e0(param_4);
        uVar3 = FUN_006451c0(param_4);
        uVar3 = FUN_0045baf0(uVar3);
        cVar1 = (**(code **)(*piVar2 + 0xc))(&uStack_3c);
        if (cVar1 == '\0') {
          FUN_0045bb60(uVar3);
        }
      }
      (**(code **)(*piVar2 + 4))();
      return 1;
    }
  }
  return 1;
}


