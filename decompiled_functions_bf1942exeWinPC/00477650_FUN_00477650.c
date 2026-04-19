// Function: FUN_00477650
// Address: 00477650


void FUN_00477650(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int unaff_ESI;
  undefined4 *puVar5;
  char local_580;
  undefined4 local_57f;
  
  local_580 = (char)DAT_008c3846;
  puVar5 = &local_57f;
  for (iVar4 = 0x15d; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  bVar2 = true;
  do {
    if (!bVar2) {
      pcVar3 = &local_580;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (pcVar3 == (char *)&local_57f) {
        return;
      }
    }
    bVar2 = false;
    sprintf(&local_580,"");
    (**(code **)(unaff_ESI + 0xd0))(*(undefined4 *)(unaff_ESI + 0x108));
    pcVar3 = &local_580;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (pcVar3 != (char *)&local_57f) {
      FUN_004773a0(param_2,&local_580);
    }
  } while( true );
}


