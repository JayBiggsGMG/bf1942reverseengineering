/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SingleplayerMenu::convertSinglePlayerSettings
 * Entry: 004c7684
 * Naming: semantic
 */


/* dice::bf::menu::SingleplayerMenu::convertSinglePlayerSettings(__bool8, int*, __bool8, __bool8,
   float*) */

void __thiscall
dice::bf::menu::SingleplayerMenu::convertSinglePlayerSettings
          (SingleplayerMenu *this,char param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5,float *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == '\0') {
    uVar1 = (uint)*(byte *)(*(int *)(this + 0xc) + 0x58);
    iVar2 = *(int *)(*(int *)(this + 0xc) + 0x38);
    iVar3 = *(int *)(*(int *)(this + 0xc) + 0x40);
  }
  else {
    uVar1 = *(uint *)(*(int *)(this + 8) + 0x28);
    iVar2 = *(int *)(*(int *)(this + 8) + 0x2c);
    iVar3 = *(int *)(*(int *)(this + 8) + 0x34);
  }
  if (uVar1 == 3) {
    *param_6 = 0.75;
  }
  else if ((int)uVar1 < 3) {
    if (uVar1 == 1) {
      *param_6 = 0.25;
    }
    else {
      if ((int)uVar1 < 1) goto LAB_004c776c;
      *param_6 = 0.5;
    }
  }
  else if ((int)uVar1 < 5) {
    *param_6 = 1.0;
  }
  else {
LAB_004c776c:
    *param_6 = 0.5;
  }
  if (iVar2 == 3) {
    *param_3 = 1;
    *param_4 = 2;
    goto LAB_004c77f8;
  }
  if (iVar2 < 3) {
    if (iVar2 == 1) {
      *param_3 = 1;
      *param_4 = 1;
      goto LAB_004c77f8;
    }
    if (0 < iVar2) {
      *param_3 = 3;
      *param_4 = 4;
      goto LAB_004c77f8;
    }
  }
  else if (iVar2 < 5) {
    *param_3 = 1;
    *param_4 = 3;
    goto LAB_004c77f8;
  }
  *param_3 = 1;
  *param_4 = 1;
LAB_004c77f8:
  if (iVar3 == 3) {
    *param_5 = 10;
    return;
  }
  if (iVar3 < 3) {
    if (iVar3 == 1) {
      *param_5 = 1;
      return;
    }
    if (0 < iVar3) {
      *param_5 = 5;
      return;
    }
  }
  else if (iVar3 < 5) {
    *param_5 = 0x14;
    return;
  }
  *param_5 = 5;
  return;
}


