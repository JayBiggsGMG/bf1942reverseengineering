/*
 * Program: BF1942_r.exe
 * Function: FUN_004d02f0
 * Entry: 004d02f0
 * Naming: address-based
 */


void FUN_004d02f0(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  int unaff_ESI;
  undefined4 *puVar4;
  char local_57c;
  undefined4 local_57b;
  
  local_57c = '\0';
  bVar1 = true;
  puVar4 = &local_57b;
  for (iVar3 = 0x15d; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  do {
    if (!bVar1) {
      sVar2 = strlen(&local_57c);
      if (sVar2 == 0) {
        return;
      }
    }
    bVar1 = false;
    sprintf(&local_57c,"");
    (**(code **)(unaff_ESI + 0xcc))(*(undefined4 *)(unaff_ESI + 0x108));
    sVar2 = strlen(&local_57c);
    if (sVar2 != 0) {
      FUN_004d0190(param_2,&local_57c);
    }
  } while( true );
}


