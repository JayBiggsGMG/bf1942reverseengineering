// Function: FUN_00748b30
// Address: 00748b30


int __thiscall FUN_00748b30(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  for (iVar5 = param_2; iVar5 != param_3; iVar5 = iVar5 + 0xc) {
    if (param_1 != 0) {
      puVar2 = (undefined4 *)FUN_0045baf0(0xc);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = puVar2;
      }
      if (puVar2 + 1 != (undefined4 *)0x0) {
        puVar2[1] = puVar2;
      }
      *(undefined4 **)(param_1 + 4) = puVar2;
      *(undefined4 *)(param_1 + 8) = 0;
      puVar1 = *(undefined4 **)(iVar5 + 4);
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
      FUN_00744be0(uVar3,uVar4,puVar1,param_2);
    }
    param_1 = param_1 + 0xc;
  }
  return param_1;
}


