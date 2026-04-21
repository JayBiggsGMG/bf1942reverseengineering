// Function: FUN_005693f0
// Address: 005693f0


void FUN_005693f0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar2 = (int *)FUN_0057b940();
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_00406a20();
    puVar1 = *(undefined4 **)(iVar3 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)*puVar1;
    }
    if (puVar4 != puVar1) {
      do {
        (**(code **)(*piVar2 + 4))(puVar4[2]);
        puVar4 = (undefined4 *)*puVar4;
      } while (puVar4 != *(undefined4 **)(iVar3 + 4));
    }
    (**(code **)*piVar2)(1);
  }
  return;
}


