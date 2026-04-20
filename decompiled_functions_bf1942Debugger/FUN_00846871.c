/*
 * Program: BF1942_r.exe
 * Function: FUN_00846871
 * Entry: 00846871
 * Naming: address-based
 */


void FUN_00846871(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *in_ECX;
  undefined1 local_10 [4];
  int *local_c;
  undefined4 local_8;
  
  uVar3 = (**(code **)(*in_ECX + 0xcc))();
  piVar4 = (int *)FUN_007f13a4(uVar3);
  if (piVar4 != (int *)0x0) {
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x18))();
    uVar3 = puVar5[1];
    uVar2 = *puVar5;
    uVar1 = puVar5[2];
    local_c = (int *)thunk_FUN_0047b237();
    local_8 = 0;
    (**(code **)(*in_ECX + 0x120))(local_10);
    if ((local_c != (int *)0x0) && (piVar4 = (int *)*local_c, piVar4 != local_c)) {
      do {
        piVar6 = (int *)FUN_007f13a4(piVar4[2]);
        if (piVar6 != (int *)0x0) {
          puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0x18))();
          FUN_006a529a(uVar2,uVar3,uVar1,*puVar5,puVar5[1],puVar5[2],&LAB_00aaff00);
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != local_c);
    }
    thunk_FUN_00480254();
  }
  return;
}


