// Function: FUN_00800050
// Address: 00800050


void __fastcall
FUN_00800050(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  int iVar2;
  
  while( true ) {
    iVar2 = param_1 * 2 + 2;
    if (param_2 <= iVar2) break;
    cVar1 = FUN_00801ef0();
    if (cVar1 != '\0') {
      iVar2 = param_1 * 2 + 1;
    }
    *(undefined4 *)(param_3 + param_1 * 8) = *(undefined4 *)(param_3 + iVar2 * 8);
    *(undefined4 *)(param_3 + 4 + param_1 * 8) = *(undefined4 *)(param_3 + 4 + iVar2 * 8);
    param_1 = iVar2;
  }
  if (iVar2 == param_2) {
    *(undefined4 *)(param_3 + param_1 * 8) = *(undefined4 *)(param_3 + -8 + param_2 * 8);
    *(undefined4 *)(param_3 + 4 + param_1 * 8) = *(undefined4 *)(param_3 + -4 + param_2 * 8);
  }
  FUN_007fffe0(param_3,param_4,param_5,param_6);
  return;
}


