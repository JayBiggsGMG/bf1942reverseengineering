// Function: FUN_007fffe0
// Address: 007fffe0


void __fastcall
FUN_007fffe0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  
  while (param_2 < param_1) {
    iVar3 = (param_1 + -1) / 2;
    puVar1 = (undefined4 *)(param_3 + iVar3 * 8);
    cVar2 = FUN_00801ef0();
    if (cVar2 == '\0') break;
    *(undefined4 *)(param_3 + param_1 * 8) = *puVar1;
    *(undefined4 *)(param_3 + 4 + param_1 * 8) = puVar1[1];
    param_1 = iVar3;
  }
  *(undefined4 *)(param_3 + param_1 * 8) = param_4;
  *(undefined4 *)(param_3 + 4 + param_1 * 8) = param_5;
  return;
}


