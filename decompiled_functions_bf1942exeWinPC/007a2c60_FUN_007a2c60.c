// Function: FUN_007a2c60
// Address: 007a2c60


int __thiscall FUN_007a2c60(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)FUN_0045baf0(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = puVar2;
  }
  if (puVar2 + 1 != (undefined4 *)0x0) {
    puVar2[1] = puVar2;
  }
  *(undefined4 **)(param_1 + 4) = puVar2;
  *(undefined4 *)(param_1 + 8) = 0;
  puVar1 = *(undefined4 **)(param_2 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar1;
  }
  uVar3 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *puVar2;
  }
  FUN_007a2af0(uVar3,uVar4,puVar1,param_2);
  return param_1;
}


