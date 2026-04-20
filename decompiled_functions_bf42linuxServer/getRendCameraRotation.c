// Original: getRendCameraRotation
// Cleaned: getRendCameraRotation
// Address: 0x08476BB0


/* dice::bf::ai::AIConsole::getRendCameraRotation() */

AIConsole * __thiscall dice::bf::ai::AIConsole::getRendCameraRotation(AIConsole *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  BaseMatrix4 *pBVar4;
  undefined4 extraout_ECX;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  puVar1 = (undefined4 *)
           (**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  piVar2 = *(int **)(*(int *)*puVar1 + 8);
  if (((piVar2 != (int *)0x0) &&
      (piVar2 = (int *)(**(code **)(*piVar2 + 0x38))(piVar2), piVar2 != (int *)0x0)) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_IObject),
     piVar2 != (int *)0x0)) {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))
                              (piVar2,ref2::world::IID_ICompositeObject,extraout_ECX,extraout_ECX);
    if ((piVar3 == (int *)0x0) || (piVar3[0x14] == 0)) {
      pBVar4 = (BaseMatrix4 *)(**(code **)(*piVar2 + 0x40))(piVar2);
    }
    else {
      pBVar4 = (BaseMatrix4 *)(**(code **)(*piVar3 + 0x74))(piVar3);
    }
    ref2::getRotation<float>((ref2 *)&local_2c,pBVar4);
    *(undefined4 *)this = local_2c;
    *(undefined4 *)(this + 4) = local_28;
    *(undefined4 *)(this + 8) = local_24;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return this;
}

