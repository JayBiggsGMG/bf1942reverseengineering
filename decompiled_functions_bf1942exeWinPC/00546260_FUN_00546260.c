// Function: FUN_00546260
// Address: 00546260


int * __thiscall FUN_00546260(int *param_1,float param_2,char param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined1 auStack_c [12];
  
  FUN_006168e0();
  cVar1 = FUN_00616d10();
  if (cVar1 != '\0') {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_00406840();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x14))();
    if (cVar1 == '\0') {
      piVar3 = (int *)FUN_00484900();
      if (piVar3 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar3 + 200))();
        if (cVar1 == '\0') {
          iVar4 = FUN_005460d0();
          if (iVar4 != 0) {
            iVar5 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))();
            if (iVar5 == DAT_008dccbc) {
              if (param_3 != '\0') {
                param_2 = *(float *)(*(int *)(iVar4 + 0x4c) + 0x1e4);
              }
              uVar6 = (**(code **)(*param_1 + 0x34))();
              FUN_00440760(auStack_c,uVar6);
              fVar7 = (float10)FUN_0040c8b0();
              if (fVar7 <= (float10)param_2 * (float10)param_2) {
                return piVar2;
              }
            }
          }
        }
      }
    }
  }
  return (int *)0x0;
}


