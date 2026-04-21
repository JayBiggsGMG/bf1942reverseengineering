/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::updateGameInput
 * Entry: 0029a0f8
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::updateGameInput(dice::ref2::io::GameInput const&) */

void __thiscall dice::ref2::io::OldConsole::updateGameInput(OldConsole *this,GameInput *param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)(param_1 + 0xc0);
  bVar2 = false;
  if ((uVar1 & 8) != 0) {
    bVar2 = 0.5 < *(float *)(param_1 + 0xc);
  }
  if (bVar2) {
    (**(code **)(*(int *)this + 0x14))(this,0x10);
  }
  else {
    bVar2 = false;
    if ((uVar1 & 0x10) != 0) {
      bVar2 = 0.5 < *(float *)(param_1 + 0x10);
    }
    if (bVar2) {
      (**(code **)(*(int *)this + 0x14))(this,0xe);
    }
    else {
      bVar2 = false;
      if ((uVar1 & 0x1000) != 0) {
        bVar2 = 0.5 < *(float *)(param_1 + 0x30);
      }
      if (bVar2) {
        (**(code **)(*(int *)this + 0x14))(this,2);
      }
      else {
        bVar2 = false;
        if ((uVar1 & 0x2000) != 0) {
          bVar2 = 0.5 < *(float *)(param_1 + 0x34);
        }
        if (bVar2) {
          (**(code **)(*(int *)this + 0x14))(this,6);
        }
      }
    }
  }
  return;
}


