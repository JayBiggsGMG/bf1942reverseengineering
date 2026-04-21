/*
 * Program: Battlefield 1942
 * Function: dice::meme::FloatData::character
 * Entry: 0050e67c
 * Naming: semantic
 */


/* dice::meme::FloatData::character(dice::meme::System&, int) */

undefined1 __thiscall dice::meme::FloatData::character(FloatData *this,System *param_1,int param_2)

{
  Memory *this_00;
  undefined1 uVar1;
  
  if (*(int *)(this + 0x10) == 0) {
    this_00 = (Memory *)Memory::stringCreate(0x12);
    *(Memory **)(this + 0x10) = this_00;
    Memory::floatToString(this_00,*(float *)(this + 8),9,(char *)this_00);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 8);
    uVar1 = *(undefined1 *)(*(int *)(this + 0x10) + param_2);
  }
  else if (*(float *)(this + 8) == *(float *)(this + 0xc)) {
    uVar1 = *(undefined1 *)(*(int *)(this + 0x10) + param_2);
  }
  else {
    *(float *)(this + 0xc) = *(float *)(this + 8);
    Memory::floatToString((Memory *)this,*(float *)(this + 8),9,*(char **)(this + 0x10));
    uVar1 = *(undefined1 *)(*(int *)(this + 0x10) + param_2);
  }
  return uVar1;
}


