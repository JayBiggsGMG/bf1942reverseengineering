/*
 * Program: BF1942_r.exe
 * Function: FUN_0080523b
 * Entry: 0080523b
 * Naming: address-based
 */


void FUN_0080523b(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)FUN_0080526d(param_1,&param_1);
  *puVar1 = ~((1 << ((byte)*(undefined4 *)(in_ECX + 0x28) & 0x1f)) + -1 << ((byte)param_1 & 0x1f)) &
            *puVar1 | param_2 << ((byte)param_1 & 0x1f);
  return;
}


