/*
 * Program: BF1942_r.exe
 * Function: FUN_00483c4c
 * Entry: 00483c4c
 * Naming: address-based
 */


undefined1 FUN_00483c4c(void)

{
  UINT UVar1;
  undefined1 uVar2;
  char local_10 [11];
  char local_5;
  
  uVar2 = 0;
  local_5 = 'C';
  do {
    sprintf(local_10,"%c:",(int)local_5);
    UVar1 = GetDriveTypeA(local_10);
    if (UVar1 == 5) {
      thunk_FUN_004835c4(&local_5);
      uVar2 = 1;
    }
    local_5 = local_5 + '\x01';
  } while (local_5 < '[');
  return uVar2;
}


