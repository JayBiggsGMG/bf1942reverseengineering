/*
 * Program: BF1942_r.exe
 * Function: FUN_00832c67
 * Entry: 00832c67
 * Naming: address-based
 */


void FUN_00832c67(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba8370;
  cVar1 = FUN_00832bb8();
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*(int *)in_ECX[1] + 0x24))();
    FUN_00832b86(uVar2);
  }
  *in_ECX = &PTR_LAB_00ba8358;
  return;
}


