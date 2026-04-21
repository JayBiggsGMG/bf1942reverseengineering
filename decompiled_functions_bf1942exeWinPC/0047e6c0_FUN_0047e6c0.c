// Function: FUN_0047e6c0
// Address: 0047e6c0


undefined4 __fastcall FUN_0047e6c0(int param_1)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_EDI;
  
  if ((int)unaff_EDI[2] < unaff_EDI[1] + param_1) {
    uVar3 = unaff_EDI[1] + param_1 + 0x2000;
    uVar1 = uVar3 & 0x80001fff;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xffffe000) + 1;
    }
    iVar4 = uVar3 - uVar1;
    pvVar2 = realloc((void *)*unaff_EDI,iVar4 + 1);
    if (pvVar2 == (void *)0x0) {
      return 0;
    }
    *unaff_EDI = pvVar2;
    unaff_EDI[2] = iVar4;
  }
  return 1;
}


