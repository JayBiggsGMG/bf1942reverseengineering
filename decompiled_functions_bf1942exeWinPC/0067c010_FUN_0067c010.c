// Function: FUN_0067c010
// Address: 0067c010


void __thiscall FUN_0067c010(int param_1,undefined4 param_2)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = **(int **)(param_1 + 0x174);
  fVar2 = (float10)(**(code **)(*DAT_009a9464 + 0x24))
                             (*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x170));
  (**(code **)(iVar1 + 0x14))(param_2,(float)fVar2);
  return;
}


