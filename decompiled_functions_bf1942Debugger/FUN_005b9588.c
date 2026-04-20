/*
 * Program: BF1942_r.exe
 * Function: FUN_005b9588
 * Entry: 005b9588
 * Naming: address-based
 */


void FUN_005b9588(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_44 [16];
  
  puVar2 = local_44;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *in_ECX;
    in_ECX = in_ECX + 1;
    puVar2 = puVar2 + 1;
  }
  thunk_FUN_0042aac1(local_44);
  return;
}


