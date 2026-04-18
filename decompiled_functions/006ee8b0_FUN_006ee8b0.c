// Function: FUN_006ee8b0
// Address: 006ee8b0


int * __fastcall FUN_006ee8b0(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  
  iVar1 = FUN_0045baf0(0x80000);
  if (iVar1 != 0) {
    puVar2 = (undefined2 *)(iVar1 + 6);
    iVar3 = 0xffff;
    do {
      puVar2[-1] = 0;
      *(undefined4 *)(puVar2 + -3) = 0;
      *puVar2 = 0;
      puVar2 = puVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_006ee870();
    *param_1 = iVar1;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}


