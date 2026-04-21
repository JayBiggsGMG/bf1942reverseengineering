/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::resetAllControls
 * Entry: 006ff6b0
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::resetAllControls(__bool8, __bool8, __bool8) */

void __thiscall
dice::bf::ai::BotMain::resetAllControls(BotMain *this,char param_2,char param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  
  uVar1 = *(uint *)(this + 0xa0);
  if (((uVar1 & 0xffff) == 0) ||
     (piVar2 = (int *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(piVar2 + 1))) {
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar2;
  }
  bVar3 = false;
  if ((iVar5 != 0) && ((*(uint *)(iVar5 + 4) & 0x400000) != 0)) {
    bVar3 = true;
  }
  if (param_2 != '\0') {
    if (((uint)(*(float **)(this + 4))[0x38] & 1) != 0) {
      **(float **)(this + 4) = 0.0;
    }
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 2) != 0) {
      *(float *)(*(int *)(this + 4) + 4) = 0.0;
    }
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 4) != 0) {
      *(float *)(*(int *)(this + 4) + 8) = 0.0;
    }
    if ((*(uint *)(iVar5 + 4) & 0x10) == 0) {
      if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 8) != 0) {
        *(float *)(*(int *)(this + 4) + 0xc) = 0.0;
      }
    }
  }
  if (param_3 != '\0') {
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x10) != 0) {
      *(float *)(*(int *)(this + 4) + 0x10) = 0.0;
    }
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x20) != 0) {
      *(float *)(*(int *)(this + 4) + 0x14) = 0.0;
    }
  }
  if (param_4 != '\0') {
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x100) != 0) {
      *(float *)(*(int *)(this + 4) + 0x20) = 0.0;
    }
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x800000) != 0) {
      *(float *)(*(int *)(this + 4) + 0x5c) = 0.0;
    }
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x4000) != 0) {
      *(float *)(*(int *)(this + 4) + 0x38) = 0.0;
    }
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x8000) != 0) {
      *(float *)(*(int *)(this + 4) + 0x3c) = 0.0;
    }
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x10000) != 0) {
      *(float *)(*(int *)(this + 4) + 0x40) = 0.0;
    }
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x20000) != 0) {
      *(float *)(*(int *)(this + 4) + 0x44) = 0.0;
    }
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x40000) != 0) {
      *(float *)(*(int *)(this + 4) + 0x48) = 0.0;
    }
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x80000) != 0) {
      *(float *)(*(int *)(this + 4) + 0x4c) = 0.0;
    }
    cVar4 = (**(code **)(*(int *)this + 0xbc))(this);
    if ((cVar4 != '\0') || (!bVar3)) {
      if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x20000000) != 0) {
        *(float *)(*(int *)(this + 4) + 0x74) = 0.0;
      }
      if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x10000000) != 0) {
        *(float *)(*(int *)(this + 4) + 0x70) = 0.0;
      }
    }
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x400) != 0) {
      *(float *)(*(int *)(this + 4) + 0x28) = 0.0;
    }
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x1000000) != 0) {
      *(float *)(*(int *)(this + 4) + 0x60) = 0.0;
    }
  }
  return;
}


