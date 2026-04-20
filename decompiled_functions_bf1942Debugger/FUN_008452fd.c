/*
 * Program: BF1942_r.exe
 * Function: FUN_008452fd
 * Entry: 008452fd
 * Naming: address-based
 */


void FUN_008452fd(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  undefined4 uVar4;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_1;
  if (param_1 != 0) {
    uVar3 = FUN_00834b0b();
    if (uVar3 <= *(byte *)(iVar2 + 5)) {
      local_c = FUN_008389ee();
      local_8 = 0;
      uVar4 = 0x845336;
      FUN_00837e50();
      bVar1 = *(byte *)(iVar2 + 5);
      FUN_0083e9d3(local_10);
      FUN_00845277(bVar1 + 1,in_stack_ffffffd8,in_stack_ffffffdc,uVar4);
      uVar3 = FUN_00838a06();
    }
    if (*(int *)(*(int *)(in_ECX + 0x74) + (uint)*(byte *)(iVar2 + 4) * 4) == 0) {
      param_1 = CONCAT22((short)(uVar3 >> 0x10),(ushort)*(byte *)(iVar2 + 4));
      FUN_0083a527(*(undefined4 *)(*(int *)(in_ECX + 0x68) + (uint)*(byte *)(iVar2 + 5) * 0xc + 4),
                   &param_1);
    }
  }
  *(int *)(param_2 * 4 + *(int *)(in_ECX + 0x74)) = iVar2;
  *(int *)(param_2 * 4 + *(int *)(in_ECX + 0xb0)) = iVar2;
  return;
}


