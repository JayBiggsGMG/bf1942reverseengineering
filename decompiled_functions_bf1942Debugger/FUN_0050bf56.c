/*
 * Program: BF1942_r.exe
 * Function: FUN_0050bf56
 * Entry: 0050bf56
 * Naming: address-based
 */


bool FUN_0050bf56(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  bool bVar5;
  undefined1 local_10 [12];
  
  uVar3 = FUN_00603914(0x20);
  *(undefined4 *)(in_ECX + 0xc) = uVar3;
  uVar2 = FUN_00603914(0x10);
  *(undefined2 *)(in_ECX + 0x10) = uVar2;
  cVar1 = FUN_00603ada();
  *(char *)(in_ECX + 0x12) = cVar1;
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0x13) = 0;
    *(undefined4 *)(in_ECX + 0x17) = 0;
    *(undefined4 *)(in_ECX + 0x1b) = 0;
    *(undefined4 *)(in_ECX + 0x13) = 0;
    *(undefined4 *)(in_ECX + 0x17) = 0;
    *(undefined4 *)(in_ECX + 0x1b) = 0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00604840(local_10);
    *(undefined4 *)(in_ECX + 0x13) = *puVar4;
    *(undefined4 *)(in_ECX + 0x17) = puVar4[1];
    *(undefined4 *)(in_ECX + 0x1b) = puVar4[2];
    puVar4 = (undefined4 *)FUN_00604840(local_10);
    *(undefined4 *)(in_ECX + 0x1f) = *puVar4;
    *(undefined4 *)(in_ECX + 0x23) = puVar4[1];
    *(undefined4 *)(in_ECX + 0x27) = puVar4[2];
  }
  bVar5 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar5) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar5;
}


