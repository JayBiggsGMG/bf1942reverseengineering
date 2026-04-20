/*
 * Program: Battlefield 1942
 * Function: FUN_0012322c
 * Entry: 0012322c
 * Naming: address-based
 */


void FUN_0012322c(void)

{
  int iVar1;
  HandFireArmsTemplate *this;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  iVar1 = FUN_007a44cc();
  if (*(int *)(iVar1 + 0x1c) == 4) {
    dVar2 = (double)**(float **)(iVar1 + 0x20);
    dVar3 = (double)**(float **)(iVar1 + 0x24);
    dVar4 = (double)**(float **)(iVar1 + 0x28);
    dVar5 = (double)**(float **)(iVar1 + 0x2c);
    *(undefined1 *)(iVar1 + 0xa0) = 0;
    this = (HandFireArmsTemplate *)dice::ref2::world::getActiveTemplate((uint)5.3304e-41);
    dice::ref2::world::HandFireArmsTemplate::setSpeedDev
              (this,(float)dVar2,(float)dVar3,(float)dVar4,(float)dVar5);
  }
  FUN_007a4518(0);
  return;
}


