// Function: FUN_0080f064
// Address: 0080f064


undefined4 FUN_0080f064(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_00838780();
  if (*(int *)(extraout_ECX + 8) != *(int *)(*(int *)(unaff_EBP + 8) + 8)) {
    iVar1 = *(int *)(extraout_ECX + 0x1058);
    iVar2 = FUN_0045baf0(iVar1 << 4);
    *(int *)(unaff_EBP + -0x10) = iVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar3 = 0;
    if (iVar2 != 0) {
      FUN_00401140(iVar2,0x10,iVar1,&LAB_0080a30a);
      iVar3 = iVar2;
    }
    *(int *)(extraout_ECX + 0x104c) = iVar3;
    if (iVar3 == 0) {
      uVar4 = 0x8007000e;
      goto LAB_0080f0d0;
    }
    *(undefined4 *)(extraout_ECX + 0x1048) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 8);
  }
  uVar4 = 0;
LAB_0080f0d0:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar4;
}


