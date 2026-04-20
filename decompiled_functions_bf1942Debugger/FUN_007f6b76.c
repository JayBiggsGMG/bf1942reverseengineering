/*
 * Program: BF1942_r.exe
 * Function: FUN_007f6b76
 * Entry: 007f6b76
 * Naming: address-based
 */


void FUN_007f6b76(uint param_1,int param_2,int param_3,undefined4 param_4,float param_5,char param_6
                 )

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int *in_ECX;
  float10 fVar9;
  undefined1 local_18 [16];
  float local_8;
  
  iVar2 = param_1;
  piVar1 = DAT_00d34a3c;
  if (*(char *)(*in_ECX + param_1 * 0xc) != '\0') {
    param_1 = 0;
    iVar4 = (**(code **)(*DAT_00d34a3c + 4))();
    if (iVar4 != 0) {
      do {
        piVar5 = (int *)(**(code **)(*piVar1 + 0x14))(param_1);
        if ((((piVar5 != (int *)0x0) && (iVar4 = (**(code **)(*piVar5 + 0xd4))(), iVar4 == param_2))
            && (cVar3 = (**(code **)(*piVar5 + 0xb8))(), cVar3 == '\0')) &&
           (iVar4 = (**(code **)(*piVar5 + 0xa8))(), iVar4 != param_3)) {
          if (param_6 == '\0') {
            uVar6 = (**(code **)(*piVar5 + 0xcc))();
            piVar7 = (int *)FUN_007f13a4(uVar6);
            if (piVar7 != (int *)0x0) {
              uVar6 = (**(code **)(*piVar7 + 0x18))();
              thunk_FUN_0046e4f4(local_18,uVar6);
              fVar9 = (float10)thunk_FUN_00428c37();
              fVar9 = (float10)thunk_FUN_004273e3((float)fVar9);
              local_8 = (float)fVar9;
              if (fVar9 < (float10)param_5 != (fVar9 == (float10)param_5)) {
                uVar6 = (**(code **)(*piVar5 + 0xdc))();
                FUN_007f6806(iVar2,param_5 / local_8,uVar6);
              }
            }
          }
          else {
            uVar6 = (**(code **)(*piVar5 + 0xdc))();
            FUN_007f682f(iVar2,uVar6);
          }
        }
        param_1 = param_1 + 1;
        uVar8 = (**(code **)(*piVar1 + 4))();
      } while (param_1 < uVar8);
    }
  }
  return;
}


