// Function: FUN_0071f1e0
// Address: 0071f1e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0071f1e0(int *param_1,int param_2,int param_3,undefined4 param_4,float param_5,char param_6)

{
  float *pfVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  float10 fVar9;
  uint unaff_retaddr;
  int iStack_14;
  int local_10 [4];
  
  piVar2 = DAT_00a897d4;
  local_10[0] = param_2 * 0xc;
  if ((*(char *)(local_10[0] + *param_1) != '\0') &&
     (iVar4 = (**(code **)(*DAT_00a897d4 + 4))(), iVar4 != 0)) {
    do {
      piVar5 = (int *)(**(code **)(*piVar2 + 0x14))(0);
      if ((piVar5 != (int *)0x0) &&
         (((iVar4 = (**(code **)(*piVar5 + 0xd4))(), iVar4 == 0 &&
           (cVar3 = (**(code **)(*piVar5 + 0xb8))(), cVar3 == '\0')) &&
          (iVar4 = (**(code **)(*piVar5 + 0xa8))(), iVar4 != param_3)))) {
        if (param_6 == '\0') {
          uVar6 = (**(code **)(*piVar5 + 0xcc))();
          piVar7 = (int *)FUN_0071d970(uVar6);
          if (piVar7 != (int *)0x0) {
            uVar6 = (**(code **)(*piVar7 + 0x18))();
            FUN_00440760(local_10,uVar6);
            fVar9 = (float10)FUN_00440480();
            if (fVar9 < (float10)param_5 != (fVar9 == (float10)param_5)) {
              uVar6 = (**(code **)(*piVar5 + 0xdc))();
              FUN_0071eec0(param_2,param_5 / (float)fVar9,uVar6);
            }
          }
        }
        else {
          iVar4 = (**(code **)(*piVar5 + 0xdc))();
          iVar4 = *(int *)(param_1[1] + iVar4 * 4);
          pfVar1 = (float *)(iVar4 + param_2 * 4);
          *pfVar1 = (_DAT_008c53c8 - *(float *)(iVar4 + param_2 * 4)) *
                    *(float *)(iStack_14 + 8 + *param_1) + *pfVar1;
        }
      }
      unaff_retaddr = unaff_retaddr + 1;
      uVar8 = (**(code **)(*piVar2 + 4))();
    } while (unaff_retaddr < uVar8);
  }
  return;
}


