// Function: FUN_004822a0
// Address: 004822a0


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_004822a0(void)

{
  size_t sVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_ESI;
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x4822aa;
  while( true ) {
    sVar1 = fread(local_1000,1,0x1000,*(FILE **)(unaff_ESI + 8));
    if (((int)sVar1 < 1) ||
       (iVar2 = *(int *)(unaff_ESI + 4) + sVar1, *(int *)(unaff_ESI + 4) = iVar2,
       *(int *)(unaff_ESI + 0xc) < iVar2)) {
      *(undefined4 *)(unaff_EBX + 0xbc) = 1;
      *(undefined4 *)(unaff_EBX + 0x30) = 0xe;
      return 0;
    }
    iVar2 = FUN_00482050(sVar1);
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(unaff_ESI + 4) == *(int *)(unaff_ESI + 0xc)) break;
    if (iVar2 != 1) {
      return 2;
    }
  }
  return 1;
}


