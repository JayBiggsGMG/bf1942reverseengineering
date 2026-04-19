// Function: FUN_004815c0
// Address: 004815c0


undefined4 FUN_004815c0(void)

{
  int iVar1;
  int unaff_ESI;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  iVar1 = sscanf(*(char **)(unaff_ESI + 0x6c),"HTTP/%d.%d %d %n",&local_c,&local_4,&local_8,
                 &local_10);
  if ((((iVar1 == 3) && (*(char *)(local_10 + *(int *)(unaff_ESI + 0x6c)) != '\0')) && (0 < local_c)
      ) && ((99 < local_8 && (local_8 < 600)))) {
    *(int *)(unaff_ESI + 0xac) = local_c;
    *(int *)(unaff_ESI + 0xb4) = local_8;
    *(undefined4 *)(unaff_ESI + 0xb0) = local_4;
    *(int *)(unaff_ESI + 0xb8) = local_10;
    return 1;
  }
  *(undefined4 *)(unaff_ESI + 0xbc) = 1;
  *(undefined4 *)(unaff_ESI + 0x30) = 7;
  return 0;
}


