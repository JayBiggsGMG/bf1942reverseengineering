/*
 * Program: Battlefield 1942
 * Function: FUN_0059ff78
 * Entry: 0059ff78
 * Naming: address-based
 */


void FUN_0059ff78(void)

{
  int iVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  iVar1 = FUN_007a44cc();
  if (*(int *)(iVar1 + 0x1c) == 4) {
    dVar3 = (double)**(float **)(iVar1 + 0x20);
    dVar4 = (double)**(float **)(iVar1 + 0x24);
    dVar5 = (double)**(float **)(iVar1 + 0x28);
    dVar6 = (double)**(float **)(iVar1 + 0x2c);
    *(undefined1 *)(iVar1 + 0xa0) = 0;
    piVar2 = (int *)FUN_00585b8c();
    (**(code **)(*piVar2 + 0xc0))(dVar3,dVar4,dVar5,dVar6);
  }
  FUN_007a4518(0);
  return;
}


