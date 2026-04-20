/*
 * Program: BF1942_r.exe
 * Function: FUN_004d1793
 * Entry: 004d1793
 * Naming: address-based
 */


undefined4 FUN_004d1793(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = sscanf(*(char **)(unaff_ESI + 0x6c),"HTTP/%d.%d %d %n",&local_c,&local_14,&local_10,
                 &local_8);
  uVar2 = 1;
  if ((((iVar1 == 3) && (*(char *)(local_8 + *(int *)(unaff_ESI + 0x6c)) != '\0')) && (0 < local_c))
     && ((99 < local_10 && (local_10 < 600)))) {
    *(int *)(unaff_ESI + 0xac) = local_c;
    *(undefined4 *)(unaff_ESI + 0xb0) = local_14;
    *(int *)(unaff_ESI + 0xb4) = local_10;
    *(int *)(unaff_ESI + 0xb8) = local_8;
  }
  else {
    *(undefined4 *)(unaff_ESI + 0xbc) = 1;
    *(undefined4 *)(unaff_ESI + 0x30) = 7;
    uVar2 = 0;
  }
  return uVar2;
}


