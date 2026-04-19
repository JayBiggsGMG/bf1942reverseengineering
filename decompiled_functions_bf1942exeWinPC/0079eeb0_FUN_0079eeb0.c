// Function: FUN_0079eeb0
// Address: 0079eeb0


void __thiscall FUN_0079eeb0(int param_1,int param_2,int *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float10 fVar5;
  
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + param_2 * 4);
  *(undefined1 *)(puVar2 + 1) = 1;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *puVar2 = param_3;
  puVar2[0xb] = *param_4;
  puVar2[0xc] = param_4[1];
  puVar2[0xd] = param_4[2];
  puVar4 = (undefined4 *)(**(code **)(*param_3 + 0x34))();
  uVar1 = puVar4[2];
  uVar3 = *puVar4;
  puVar2[9] = puVar4[1];
  puVar2[8] = uVar3;
  puVar2[10] = uVar1;
  puVar4 = (undefined4 *)(**(code **)(*param_3 + 0x34))();
  uVar1 = puVar4[2];
  uVar3 = *puVar4;
  puVar2[3] = puVar4[1];
  puVar2[4] = uVar1;
  puVar2[2] = uVar3;
  fVar5 = (float10)FUN_0074f660();
  puVar2[0xe] = (float)fVar5;
  puVar2[0xf] = puVar2[3];
  return;
}


