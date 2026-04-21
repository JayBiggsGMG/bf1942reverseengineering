// Function: FUN_007861c0
// Address: 007861c0


int __thiscall FUN_007861c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)FUN_0045baf0(0x14);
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
  FUN_00781c90(uVar3,uVar4,puVar1,param_2);
  return param_1;
}


