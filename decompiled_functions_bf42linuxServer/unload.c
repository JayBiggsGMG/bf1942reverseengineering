// Original: unload
// Cleaned: unload
// Address: 0x080648E0


/* dice::bf::Game::unload() */

undefined4 dice::bf::Game::unload(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined8 uVar4;
  
  uVar4 = (**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  piVar2 = *(int **)*piVar1;
  if (piVar2 != (int *)*piVar1) {
    do {
      (**(code **)(*(int *)piVar2[2] + 0x40))((int *)piVar2[2],0,0xffffffff,uVar3);
      piVar2 = (int *)*piVar2;
      uVar3 = extraout_EDX;
    } while (piVar2 != (int *)*piVar1);
  }
  return 1;
}

