/*
 * Program: BF1942_r.exe
 * Function: FUN_0082e01f
 * Entry: 0082e01f
 * Naming: address-based
 */


void FUN_0082e01f(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  float local_8;
  
  local_14 = FUN_004db6f1();
  local_8 = 1.0;
  local_10 = 0;
  local_c = (int *)(**(code **)(*DAT_00d34a3c + 0x18))(param_3);
  (**(code **)(*local_c + 0xcc))();
  if (*(int *)(param_2 + 8) == 0) {
    iVar2 = *in_ECX;
  }
  else {
    if (*(int *)(param_2 + 8) != 1) {
      puVar1 = *(undefined4 **)(param_2 + 4);
      if (puVar1 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)*puVar1;
      }
      puVar4 = (undefined4 *)*puVar4;
      if (puVar4 != puVar1) {
        do {
          puVar1 = (undefined4 *)(**(code **)(*(int *)puVar4[2] + 8))(param_1);
          uVar3 = puVar1[1];
          fVar5 = (float10)(**(code **)(*DAT_00d35248 + 0x98))(*puVar1,puVar1[1]);
          local_24 = *puVar1;
          local_20 = (float)(fVar5 + (float10)75.0);
          local_1c = uVar3;
          FUN_0050f691(local_14,&local_24);
          fVar5 = (float10)FUN_006038ce(0x42200000,in_ECX[param_1 + 0x25]);
          puVar4 = (undefined4 *)*puVar4;
          local_8 = (float)fVar5;
        } while (puVar4 != *(undefined4 **)(param_2 + 4));
      }
      goto LAB_0082e18d;
    }
    if (*(int **)(param_2 + 4) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = **(int **)(param_2 + 4);
    }
    iVar2 = **(int **)(iVar2 + 8);
  }
  puVar1 = (undefined4 *)(**(code **)(iVar2 + 8))(param_1);
  uVar3 = puVar1[1];
  fVar5 = (float10)(**(code **)(*DAT_00d35248 + 0x98))(*puVar1,puVar1[1]);
  local_24 = *puVar1;
  local_20 = (float)(fVar5 + (float10)75.0);
  local_1c = uVar3;
  FUN_0050f691(local_14,&local_24);
  fVar5 = (float10)FUN_006038ce(0x42200000,in_ECX[param_1 + 0x25]);
  local_8 = (float)fVar5;
LAB_0082e18d:
  iVar2 = thunk_FUN_00494e6c(0x28);
  if (iVar2 != 0) {
    FUN_0087ed49(local_8,0x42f00000,0x42480000,2,local_18);
  }
  uVar3 = FUN_0082b26e();
  (**(code **)(*local_c + 0x40))(uVar3);
  FUN_004deab4();
  return;
}


