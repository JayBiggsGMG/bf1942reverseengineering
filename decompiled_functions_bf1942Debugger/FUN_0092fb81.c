/*
 * Program: BF1942_r.exe
 * Function: FUN_0092fb81
 * Entry: 0092fb81
 * Naming: address-based
 */


void FUN_0092fb81(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  (*(code *)PTR_FUN_00c00084)
            (*(undefined4 *)(in_ECX[1] + 0x18),*(undefined4 *)(iVar1 + 0x18),
             *(undefined4 *)(iVar1 + 0x1058),*(undefined4 *)(iVar1 + 0x105c),
             *(undefined4 *)(iVar1 + 0x1050),*(undefined4 *)(in_ECX[1] + 0x1050));
  return;
}


