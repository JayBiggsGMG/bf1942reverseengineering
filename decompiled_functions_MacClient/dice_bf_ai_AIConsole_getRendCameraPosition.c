/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getRendCameraPosition
 * Entry: 0070ec34
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getRendCameraPosition() */

void __thiscall dice::bf::ai::AIConsole::getRendCameraPosition(AIConsole *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  iVar3 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  piVar4 = *(int **)(*(int *)(iVar3 + 8) + 8);
  if (piVar4 == (int *)0x0) {
    *(float *)this = 0.0;
    *(float *)(this + 4) = 0.0;
    *(float *)(this + 8) = 0.0;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar4 + 0x38))();
    if (piVar4 == (int *)0x0) {
      *(float *)this = 0.0;
      *(float *)(this + 4) = 0.0;
      *(float *)(this + 8) = 0.0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
      if (piVar4 == (int *)0x0) {
        *(float *)this = 0.0;
        *(float *)(this + 4) = 0.0;
        *(float *)(this + 8) = 0.0;
      }
      else {
        puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x30))();
        uVar1 = puVar5[2];
        uVar2 = puVar5[1];
        *(undefined4 *)this = *puVar5;
        *(undefined4 *)(this + 4) = uVar2;
        *(undefined4 *)(this + 8) = uVar1;
      }
    }
  }
  return;
}


