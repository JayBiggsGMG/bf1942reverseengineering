/*
 * Program: BF1942_r.exe
 * Function: FUN_005c585e
 * Entry: 005c585e
 * Naming: address-based
 */


void FUN_005c585e(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int *piVar3;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  FUN_005c5827();
  if ((undefined4 *)in_ECX[5] == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)in_ECX[5];
  }
  if (piVar3 != (int *)in_ECX[5]) {
    do {
      puVar2 = (undefined4 *)FUN_0091351b();
      local_8 = puVar2;
      cVar1 = FUN_0090ea01();
      if (cVar1 == '\0') {
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(1);
        }
        local_8 = (undefined4 *)0x0;
      }
      FUN_005c566a(in_ECX[1],&local_8);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)in_ECX[5]);
  }
  return;
}


