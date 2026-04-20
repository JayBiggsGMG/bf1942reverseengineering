/*
 * Program: Battlefield 1942
 * Function: dice::meme::IntRefData::character
 * Entry: 0050f2fc
 * Naming: semantic
 */


/* dice::meme::IntRefData::character(dice::meme::System&, int) */

undefined1 __thiscall
dice::meme::IntRefData::character(IntRefData *this,System *param_1,int param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  
  if (*(int *)(this + 0x10) == 0) {
    pcVar1 = (char *)Memory::stringCreate(0xc);
    *(char **)(this + 0x10) = pcVar1;
    _sprintf(pcVar1,"%i",(ulonglong)**(uint **)(this + 8));
    *(undefined4 *)(this + 0xc) = **(undefined4 **)(this + 8);
    uVar2 = *(undefined1 *)(*(int *)(this + 0x10) + param_2);
  }
  else if (**(int **)(this + 8) == *(int *)(this + 0xc)) {
    uVar2 = *(undefined1 *)(*(int *)(this + 0x10) + param_2);
  }
  else {
    *(int *)(this + 0xc) = **(int **)(this + 8);
    _sprintf(*(char **)(this + 0x10),"%i",(ulonglong)**(uint **)(this + 8));
    uVar2 = *(undefined1 *)(*(int *)(this + 0x10) + param_2);
  }
  return uVar2;
}


