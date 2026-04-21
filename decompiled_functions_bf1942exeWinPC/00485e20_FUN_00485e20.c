// Function: FUN_00485e20
// Address: 00485e20


/* WARNING: Removing unreachable block (ram,0x00485e62) */
/* WARNING: Removing unreachable block (ram,0x00485e76) */
/* WARNING: Removing unreachable block (ram,0x00485e7a) */
/* WARNING: Removing unreachable block (ram,0x00485e7e) */
/* WARNING: Removing unreachable block (ram,0x00485eb0) */
/* WARNING: Removing unreachable block (ram,0x00485eb9) */
/* WARNING: Removing unreachable block (ram,0x00485ec9) */

undefined4 __thiscall FUN_00485e20(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = param_1[0xd];
  if (iVar2 != param_1[0xe]) {
    do {
      uVar4 = *param_1;
      uVar3 = param_2;
      FUN_004a13f0(param_2,uVar4);
      cVar1 = FUN_004a1900(uVar3,uVar4);
      if (cVar1 == '\x01') {
        FUN_0056dcd0(0,1,iVar2);
      }
      iVar2 = iVar2 + 4;
    } while (iVar2 != param_1[0xe]);
  }
  return 0;
}


