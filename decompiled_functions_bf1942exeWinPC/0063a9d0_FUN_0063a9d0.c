// Function: FUN_0063a9d0
// Address: 0063a9d0


/* WARNING: Removing unreachable block (ram,0x0063aa18) */
/* WARNING: Removing unreachable block (ram,0x0063aa20) */
/* WARNING: Removing unreachable block (ram,0x0063aa24) */
/* WARNING: Removing unreachable block (ram,0x0063aa41) */
/* WARNING: Removing unreachable block (ram,0x0063aa3d) */
/* WARNING: Removing unreachable block (ram,0x0063aa43) */

undefined1 FUN_0063a9d0(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_48 [5];
  undefined4 uStack_34;
  undefined4 local_18 [6];
  
  uStack_34 = 0x63a9ee;
  uVar1 = FUN_0066e1a0();
  puVar3 = local_18;
  puVar4 = auStack_48;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00629720(0);
  return uVar1;
}


