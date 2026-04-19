// Function: FUN_00481700
// Address: 00481700


undefined4 __fastcall FUN_00481700(undefined4 param_1)

{
  size_t in_EAX;
  size_t sVar1;
  int iVar2;
  void *unaff_EBX;
  int unaff_ESI;
  
  iVar2 = *(int *)(unaff_ESI + 0xc0) + in_EAX;
  *(int *)(unaff_ESI + 0xc0) = iVar2;
  if ((iVar2 == *(int *)(unaff_ESI + 0xc4)) || (*(int *)(unaff_ESI + 0xf0) != 0)) {
    *(undefined4 *)(unaff_ESI + 0xbc) = 1;
  }
  iVar2 = *(int *)(unaff_ESI + 8);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      sVar1 = fwrite(unaff_EBX,1,in_EAX,*(FILE **)(unaff_ESI + 0x28));
      if (sVar1 != in_EAX) {
        *(undefined4 *)(unaff_ESI + 0xbc) = 1;
        *(undefined4 *)(unaff_ESI + 0x30) = 0xd;
        return 0;
      }
    }
    else if (iVar2 != 2) {
      FUN_004810d0(param_1);
      return 1;
    }
    FUN_004810d0(in_EAX);
    return 1;
  }
  iVar2 = FUN_00482680(in_EAX);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_004810d0(*(undefined4 *)(unaff_ESI + 0x94));
  return 1;
}


