// Function: FUN_007ae520
// Address: 007ae520


uint __fastcall
FUN_007ae520(int param_1,uint param_2,float param_3,int param_4,char param_5,char param_6)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar6 = 0xffffffff;
  iVar7 = 0;
  bVar3 = false;
  uVar8 = 0;
  do {
    iVar5 = *(int *)(param_1 + 4);
    if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 8) - iVar5 >> 2) <= uVar8)) {
      return uVar6;
    }
    piVar1 = *(int **)(iVar5 + uVar8 * 4);
    if (piVar1 != (int *)0x0) {
      iVar5 = (**(code **)(*piVar1 + 0x10))();
      (**(code **)(**(int **)(iVar5 + 0x4c) + 0x14))();
      cVar4 = FUN_00735990();
      if ((param_6 == cVar4) &&
         (((param_5 == '\0' || (*(char *)(piVar1[3] + 1) == '\0')) &&
          (iVar5 = (**(code **)(*piVar1 + 0x24))(), iVar5 != 0)))) {
        iVar5 = piVar1[3];
        iVar2 = *(int *)(*(int *)(iVar5 + 0x3c) + param_4 * 4);
        if (0 < iVar2) {
          if ((*(float *)(iVar5 + 0x1c) <= param_3) || (param_3 <= *(float *)(iVar5 + 0x18))) {
            if ((bVar3) || (iVar2 <= iVar7)) goto LAB_007ae611;
          }
          else if (bVar3) {
            if (iVar2 < iVar7) goto LAB_007ae611;
          }
          else {
            bVar3 = true;
          }
          uVar6 = uVar8;
          iVar7 = iVar2;
          if (uVar8 == param_2) {
            iVar7 = FUN_00804af0();
          }
        }
      }
    }
LAB_007ae611:
    uVar8 = uVar8 + 1;
  } while( true );
}


