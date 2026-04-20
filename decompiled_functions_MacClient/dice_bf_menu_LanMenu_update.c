/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LanMenu::update
 * Entry: 004bf2f4
 * Naming: semantic
 */


/* dice::bf::menu::LanMenu::update(void*) */

void __thiscall dice::bf::menu::LanMenu::update(LanMenu *this,void *param_1)

{
  float fVar1;
  LanMenu LVar2;
  
  if (param_1 != (void *)0x0) {
    fVar1 = *(float *)param_1;
    if (*(float *)(this + 0x14) < 20.0) {
      *(float *)(this + 0x14) = *(float *)(this + 0x14) + fVar1;
    }
    if ((*(char *)(*(int *)(menuManager + 0x20) + 0x3c) == '\0') || (*(int *)(bfMenu + 500) != 1)) {
      *(float *)(this + 0x10) = 0.0;
    }
    else {
      fVar1 = *(float *)(this + 0x10) + fVar1;
      *(float *)(this + 0x10) = fVar1;
      if (15.0 < fVar1) {
        selectLanServer();
        *(float *)(this + 0x10) = 0.0;
      }
    }
    LVar2 = (LanMenu)0x1;
    if ((*(int *)(this + 0x18) == 0) &&
       (-1 < (longlong)
             ((-(ulonglong)*(uint *)(bfMenu + 0x240) & ~(ulonglong)*(uint *)(bfMenu + 0x240)) <<
             0x20))) {
      LVar2 = (LanMenu)0x0;
    }
    this[0x1c] = LVar2;
  }
  return;
}


