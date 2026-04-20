/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::updateMusic
 * Entry: 0042fa44
 * Naming: semantic
 */


/* dice::bf::BfMenu::updateMusic(float) */

void dice::bf::BfMenu::updateMusic(float param_1)

{
  float fVar1;
  BfMenu *this;
  double dVar2;
  double dVar3;
  
  this = (BfMenu *)FUN_007a44bc((double)param_1);
  this[0x55a] = (BfMenu)(*(int *)(*(int *)(setup + 0x21c) + 0x2c) != 0);
  dVar2 = (double)((float)((double)CONCAT44(0x43300000,
                                            *(uint *)(*(int *)(menu::menuManager + 0x10) + 0x18) ^
                                            0x80000000) - 4503601774854144.0) / 100.0);
  dVar3 = (double)((float)((double)CONCAT44(0x43300000,
                                            *(uint *)(*(int *)(menu::menuManager + 0x10) + 0x14) ^
                                            0x80000000) - 4503601774854144.0) / 100.0);
  if ((((this[0x558] == (BfMenu)0x0) || (*(char *)(*(int *)(menu::menuManager + 0x10) + 8) != '\0'))
      || (-1 < (char)(-(ulonglong)*(byte *)(*(int *)(menu::menuManager + 0x10) + 0x1c) >> 0x18))) ||
     (((dVar2 == -1.0 || (this[0x559] == (BfMenu)0x0)) || (this[0x55a] != (BfMenu)0x0)))) {
    stopMusic(this);
    fVar1 = 0.0;
  }
  else {
    playMusic(this,*(undefined4 *)(this + 0x554));
    fVar1 = (float)(dVar2 * dVar3);
    if (fVar1 == 0.0) {
      fVar1 = 0.01;
    }
  }
  dVar3 = (double)fVar1;
  if (*(int *)(this + 0x4f4) != 0) {
    (**(code **)(**(int **)(this + 0x4f4) + 0x50))(dVar3);
  }
  if (*(int *)(this + 0x4f0) != 0) {
    (**(code **)(**(int **)(this + 0x4f0) + 0x50))(dVar3);
  }
  if (*(int *)(this + 0x4f8) != 0) {
    (**(code **)(**(int **)(this + 0x4f8) + 0x50))(dVar3);
  }
  if (*(int *)(this + 0x4fc) != 0) {
    (**(code **)(**(int **)(this + 0x4fc) + 0x50))(dVar3);
  }
  if (*(int *)(this + 0x500) != 0) {
    (**(code **)(**(int **)(this + 0x500) + 0x50))(dVar3);
  }
  if (*(int *)(this + 0x504) != 0) {
    (**(code **)(**(int **)(this + 0x504) + 0x50))(dVar3);
  }
  if (*(int *)(this + 0x508) != 0) {
    (**(code **)(**(int **)(this + 0x508) + 0x50))(dVar3);
  }
  FUN_007a4508();
  return;
}


