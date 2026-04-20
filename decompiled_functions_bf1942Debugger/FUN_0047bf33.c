/*
 * Program: BF1942_r.exe
 * Function: FUN_0047bf33
 * Entry: 0047bf33
 * Naming: address-based
 */


void FUN_0047bf33(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined1 local_48 [64];
  int local_8;
  
  local_8 = in_ECX;
  thunk_FUN_0042aa27();
  puVar6 = *(undefined4 **)(in_ECX + 0x228);
  if (puVar6 != *(undefined4 **)(in_ECX + 0x22c)) {
    do {
      piVar2 = (int *)(**(code **)(*DAT_00c06104 + 0x24))(*puVar6);
      if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x38))(), iVar3 != 0)) {
        piVar4 = (int *)(**(code **)(*piVar2 + 0x34))();
        (**(code **)(*piVar4 + 0xc))(0,local_48);
        piVar5 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
        (**(code **)(*piVar5 + 0x40))(local_48);
        cVar1 = (**(code **)(*piVar2 + 0x50))();
        in_ECX = local_8;
        if ((cVar1 == '\0') &&
           ((cVar1 = (**(code **)(*piVar2 + 0x58))(), in_ECX = local_8, cVar1 == '\0' &&
            (piVar2[0x25] != 0)))) {
          (**(code **)(*piVar4 + 0x48))(piVar2[0x25]);
          in_ECX = local_8;
        }
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != *(undefined4 **)(in_ECX + 0x22c));
  }
  return;
}


