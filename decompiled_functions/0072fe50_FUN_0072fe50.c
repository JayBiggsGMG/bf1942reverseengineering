// Function: FUN_0072fe50
// Address: 0072fe50


void __thiscall FUN_0072fe50(int param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  *(float *)(param_1 + 0x18) = param_2;
  piVar2 = DAT_00a897d4;
  if (DAT_00a897d4 != (int *)0x0) {
    uVar7 = 0;
    iVar4 = (**(code **)(*DAT_00a897d4 + 4))();
    if (iVar4 != 0) {
      do {
        piVar5 = (int *)(**(code **)(*piVar2 + 0x14))(uVar7);
        cVar3 = (**(code **)(*piVar5 + 0xc4))();
        if (cVar3 == '\0') {
          (**(code **)(*piVar5 + 0xb0))(*(undefined4 *)(param_1 + 0x18));
          FUN_00742090();
        }
        uVar7 = uVar7 + 1;
        uVar6 = (**(code **)(*piVar2 + 4))();
      } while (uVar7 < uVar6);
    }
  }
  if (DAT_00a89718 != 0) {
    fVar1 = *(float *)(DAT_00a89718 + 0x1c);
    if (param_2 < fVar1) {
      FUN_0040fac0();
      return;
    }
    if ((fVar1 < param_2) && (fVar1 < *(float *)(DAT_00a89718 + 0x20))) {
      if (*(float *)(DAT_00a89718 + 0x20) <= param_2) {
        FUN_0040fac0();
        return;
      }
      FUN_0040fac0();
      return;
    }
  }
  return;
}


