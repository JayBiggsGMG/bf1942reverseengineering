// Original: getRendCameraPosition
// Cleaned: getRendCameraPosition
// Address: 0x08476B30


/* dice::bf::ai::AIConsole::getRendCameraPosition() */

AIConsole * __thiscall dice::bf::ai::AIConsole::getRendCameraPosition(AIConsole *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)
           (**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  piVar3 = *(int **)(*(int *)*puVar2 + 8);
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x38))(piVar3);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,ref2::world::IID_IObject,piVar3,piVar3);
      if (piVar3 != (int *)0x0) {
        puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x38))(piVar3);
        uVar1 = *puVar2;
        uVar4 = puVar2[2];
        *(undefined4 *)(this + 4) = puVar2[1];
        *(undefined4 *)this = uVar1;
        goto LAB_08476b96;
      }
    }
  }
  uVar4 = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
LAB_08476b96:
  *(undefined4 *)(this + 8) = uVar4;
  return this;
}

