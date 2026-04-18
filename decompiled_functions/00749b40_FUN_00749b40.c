// Function: FUN_00749b40
// Address: 00749b40


void __fastcall FUN_00749b40(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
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
      puVar1 = *(undefined4 **)(param_3 + 4);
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
      FUN_00744be0(uVar3,uVar4,puVar1,param_3);
    }
    param_1 = param_1 + 0xc;
  }
  return;
}


