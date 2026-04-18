// Function: FUN_007f7dc0
// Address: 007f7dc0


undefined4 __thiscall FUN_007f7dc0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char unaff_DI;
  undefined4 *puVar4;
  undefined4 uStack_210;
  char *pcStack_20c;
  
  pcStack_20c = "Static string";
  uStack_210 = 0x100;
  cVar1 = FUN_007f7070();
  if (cVar1 != '\0') {
    iVar2 = FUN_007ecc70();
    if (iVar2 == 0) {
      iVar2 = 0;
      cVar1 = FUN_007f7070(param_2,&uStack_210,0x100,"Static string");
      if (cVar1 != '\0') {
        puVar4 = (undefined4 *)(param_1 + 0x14);
        do {
          if (unaff_DI == '\0') {
            *(undefined4 *)(param_1 + 0x14 + iVar2 * 4) = 0;
            uVar3 = FUN_007f6f40();
            *(undefined4 *)(param_1 + 0x10) = uVar3;
            return 1;
          }
          uVar3 = FUN_007ecbc0();
          *puVar4 = uVar3;
          iVar2 = iVar2 + 1;
          puVar4 = puVar4 + 1;
          cVar1 = FUN_007f7070(param_2,&stack0xfffffde0,0x100,"Static string");
        } while (cVar1 != '\0');
      }
      return 0;
    }
    FUN_007eb780(param_2);
  }
  return 0;
}


