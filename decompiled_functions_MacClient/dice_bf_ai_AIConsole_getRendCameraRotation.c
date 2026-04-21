/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getRendCameraRotation
 * Entry: 0070ed44
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getRendCameraRotation() */

void __thiscall dice::bf::ai::AIConsole::getRendCameraRotation(AIConsole *this)

{
  int iVar1;
  int *piVar2;
  IObject *pIVar3;
  BaseMatrix4 *pBVar4;
  ref2 arStack_20 [32];
  
  iVar1 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  piVar2 = *(int **)(*(int *)(iVar1 + 8) + 8);
  if (piVar2 == (int *)0x0) {
    *(float *)this = 0.0;
    *(float *)(this + 4) = 0.0;
    *(float *)(this + 8) = 0.0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0x38))();
    if (piVar2 == (int *)0x0) {
      *(float *)this = 0.0;
      *(float *)(this + 4) = 0.0;
      *(float *)(this + 8) = 0.0;
    }
    else {
      pIVar3 = (IObject *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      if (pIVar3 == (IObject *)0x0) {
        *(float *)this = 0.0;
        *(float *)(this + 4) = 0.0;
        *(float *)(this + 8) = 0.0;
      }
      else {
        pBVar4 = (BaseMatrix4 *)ref2::world::getTransformation(pIVar3);
        ref2::getRotation<float>(arStack_20,pBVar4);
        ref2::Vec3::Vec3((Vec3 *)this,(BaseVector3 *)arStack_20);
      }
    }
  }
  return;
}


