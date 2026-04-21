/*
 * Program: Battlefield 1942
 * Function: FUN_0026c698
 * Entry: 0026c698
 * Naming: address-based
 */


void FUN_0026c698(int param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  size_t sVar3;
  longlong lVar4;
  undefined4 uStack_5a4;
  char local_5a0 [1440];
  
  lVar4 = 0xaf;
  puVar2 = &uStack_5a4;
  bVar1 = true;
  do {
    puVar2[1] = 0;
    puVar2 = puVar2 + 2;
    *puVar2 = 0;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  while ((bVar1 || (sVar3 = _strlen(local_5a0), sVar3 != 0))) {
    bVar1 = false;
    _sprintf(local_5a0,"");
    (**(code **)(param_1 + 0xd0))(local_5a0,0x578,*(undefined4 *)(param_1 + 0x108));
    sVar3 = _strlen(local_5a0);
    if (sVar3 != 0) {
      FUN_0026c3f4(param_1,param_2,param_3,local_5a0);
    }
  }
  return;
}


