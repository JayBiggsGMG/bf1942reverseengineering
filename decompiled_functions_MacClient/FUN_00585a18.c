/*
 * Program: Battlefield 1942
 * Function: FUN_00585a18
 * Entry: 00585a18
 * Naming: address-based
 */


void FUN_00585a18(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar2;
  int *piVar3;
  ulonglong uVar1;
  
  iVar2 = dice::bf::Setup::getNrOfPlayers(dice::bf::setup);
  if (((iVar2 != 0) &&
      (piVar3 = (int *)(**(code **)(*dice::bf::game + 0x24))(dice::bf::game,0xff),
      piVar3 != (int *)0x0)) && (iVar2 = (**(code **)(*piVar3 + 0x3c))(), iVar2 != 0)) {
    uVar1 = (**(code **)(*piVar3 + 0x3c))(piVar3);
    piVar3 = (int *)dice::ref2::world::IObject::getTemplate((IObject *)uVar1);
    iVar2 = (**(code **)(*piVar3 + 0xc))();
    if (iVar2 != 0x9493) {
      uVar1 = dice::ref2::world::findFirstChildOfCID
                        ((ICompositeObject *)(IObject *)uVar1,(uint)5.32984e-41,0xffffffff);
    }
    if ((uVar1 & 0xffffffff) != 0) {
      piVar3 = (int *)dice::ref2::world::IObject::getTemplate((IObject *)uVar1);
      iVar2 = (**(code **)(*piVar3 + 0xc))();
      if (iVar2 == 0x9493) {
        __ZN4dice4ref25world9BFSoldier5speakEiRKSsS5_(uVar1,param_1,param_2,param_3);
      }
    }
  }
  return;
}


