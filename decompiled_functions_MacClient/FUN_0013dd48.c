/*
 * Program: Battlefield 1942
 * Function: FUN_0013dd48
 * Entry: 0013dd48
 * Naming: address-based
 */


void FUN_0013dd48(void)

{
  int iVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  iVar1 = FUN_007a44c0();
  if (*(int *)(iVar1 + 0x1c) == 7) {
    dVar3 = (double)**(float **)(iVar1 + 0x20);
    dVar4 = (double)**(float **)(iVar1 + 0x24);
    dVar5 = (double)**(float **)(iVar1 + 0x28);
    dVar6 = (double)**(float **)(iVar1 + 0x2c);
    dVar7 = (double)**(float **)(iVar1 + 0x30);
    dVar8 = (double)**(float **)(iVar1 + 0x34);
    dVar9 = (double)**(float **)(iVar1 + 0x38);
    *(undefined1 *)(iVar1 + 0xa0) = 0;
    piVar2 = (int *)dice::ref2::world::getActiveTemplate(0xc4c2);
    (**(code **)(*piVar2 + 0x1c0))(dVar3,dVar4,dVar5,dVar6,dVar7,dVar8,dVar9);
  }
  FUN_007a450c(0);
  return;
}


