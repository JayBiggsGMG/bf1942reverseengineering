// Function: FUN_007fd300
// Address: 007fd300


void FUN_007fd300(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = DAT_00a8fde8;
  for (puVar3 = DAT_00a8fde4; puVar3 != puVar2; puVar3 = puVar3 + 1) {
    piVar1 = *(int **)*puVar3;
    if (piVar1 != DAT_00a8fdd8) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      FUN_0045bb60(piVar1);
      DAT_00a8fddc = DAT_00a8fddc + -1;
    }
    FUN_0045bb60(*puVar3);
  }
  FUN_00723ee0(0,0);
  return;
}


