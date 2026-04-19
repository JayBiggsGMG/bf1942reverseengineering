// Function: FUN_00812080
// Address: 00812080


undefined4 * FUN_00812080(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *extraout_ECX;
  int iVar4;
  int unaff_EBP;
  
  FUN_00838780();
  *(undefined4 **)(unaff_EBP + -0x14) = extraout_ECX;
  FUN_0080edfc(*(undefined4 *)(unaff_EBP + 8),0,1);
  uVar1 = extraout_ECX[0x40c];
  uVar2 = extraout_ECX[0x40e] + 1 & 0xfffffffe;
  iVar4 = uVar2 - (uVar1 & 0xfffffffe);
  extraout_ECX[0x41e] = uVar2;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *extraout_ECX = &PTR_LAB_00948bc4;
  extraout_ECX[0x41c] = uVar1 & 0xfffffffe;
  extraout_ECX[0x41d] = 0;
  extraout_ECX[0x420] = 0;
  extraout_ECX[0x41f] = 0;
  extraout_ECX[0x421] = 0;
  extraout_ECX[0x422] = iVar4;
  extraout_ECX[0x423] = 0;
  extraout_ECX[0x424] = 1;
  iVar3 = FUN_0045baf0(iVar4 * 0x10);
  *(int *)(unaff_EBP + -0x10) = iVar3;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    FUN_00401140(iVar3,0x10,iVar4,&LAB_0080a30a);
    iVar3 = *(int *)(unaff_EBP + -0x10);
  }
  extraout_ECX[0x41b] = iVar3;
  if (iVar3 == 0) {
    extraout_ECX[0x424] = 0;
  }
  if (*(int *)(*(int *)(unaff_EBP + 8) + 4) == 0x59565955) {
    extraout_ECX[0x425] = 8;
    extraout_ECX[0x426] = 0;
  }
  else {
    extraout_ECX[0x425] = 0;
    extraout_ECX[0x426] = 8;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


