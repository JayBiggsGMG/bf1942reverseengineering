/*
 * Program: BF1942_r.exe
 * Function: FUN_004923e0
 * Entry: 004923e0
 * Naming: address-based
 */


undefined4 FUN_004923e0(void)

{
  int iVar1;
  char *in_ECX;
  
  iVar1 = strcmp(in_ECX,"D057AA08-8CBF-42E3-9EAB-23B8FED1C279");
  if (iVar1 != 0) {
    iVar1 = strcmp(in_ECX,"B73B4A99-4173-4747-BBEC-0F05E966F9D2");
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 1;
}


