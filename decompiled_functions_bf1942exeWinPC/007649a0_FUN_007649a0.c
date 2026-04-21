// Function: FUN_007649a0
// Address: 007649a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_007649a0(undefined4 *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  int iStack_4;
  
  uVar4 = 0;
  (**(code **)(**(int **)(*(int *)(param_4 + 4) + 0x20) + 0x94))(0,param_7);
  pfVar2 = (float *)FUN_007a7090(uVar4);
  fStack_1c = *pfVar2;
  fStack_18 = pfVar2[1];
  fStack_14 = pfVar2[2];
  pfVar2 = (float *)(**(code **)(*param_2 + 0x24))();
  uVar4 = 0;
  fStack_10 = fStack_1c * *pfVar2 + fStack_14 * pfVar2[8] + fStack_18 * pfVar2[4] + pfVar2[0xc];
  fStack_8 = fStack_14 * pfVar2[10] + fStack_18 * pfVar2[6] + fStack_1c * pfVar2[2] + pfVar2[0xe];
  (**(code **)(**(int **)(*(int *)(param_4 + 4) + 0x20) + 0x94))(0);
  pfVar2 = (float *)FUN_007a7080(uVar4);
  iVar3 = (**(code **)(*param_2 + 0x24))();
  piVar1 = DAT_00a89cd8;
  fStack_18 = (*(float *)(iVar3 + 0x18) * pfVar2[1] +
              *(float *)(iVar3 + 8) * *pfVar2 + *(float *)(iVar3 + 0x28) * pfVar2[2]) *
              _DAT_008c3e80;
  fStack_24 = fStack_c - fStack_18;
  fStack_20 = fStack_14;
  fStack_1c = fStack_c;
  uVar4 = 2;
  iVar3 = (**(code **)(**(int **)(*(int *)(iStack_4 + 4) + 0x20) + 0x94))();
  (**(code **)(*piVar1 + 0x54))
            (*(undefined4 *)(*(int *)(iVar3 + 0x14) + 4),&fStack_24,&stack0xffffffd4,
             &stack0xffffffcc);
  param_1[2] = param_7;
  *param_1 = uVar4;
  param_1[1] = 0;
  return 1;
}


