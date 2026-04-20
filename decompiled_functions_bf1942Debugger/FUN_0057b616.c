/*
 * Program: BF1942_r.exe
 * Function: FUN_0057b616
 * Entry: 0057b616
 * Naming: address-based
 */


undefined1 FUN_0057b616(void)

{
  undefined1 uVar1;
  int *piVar2;
  int *in_ECX;
  
  thunk_FUN_0049c0f6("object_setGeometry",&DAT_00bfcac4);
  if (DAT_00c54450 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*DAT_00c54450 + 0x14))();
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
      if (piVar2 != (int *)0x0) {
        uVar1 = (**(code **)(*in_ECX + 0x20))(0x492fe0fe,piVar2);
        (**(code **)(*piVar2 + 4))();
        goto LAB_0057b66f;
      }
    }
  }
  uVar1 = 0;
LAB_0057b66f:
  thunk_FUN_0049c128();
  return uVar1;
}


