/*
 * Program: Battlefield 1942
 * Function: dice::meme::Style::updateRatio
 * Entry: 00525098
 * Naming: semantic
 */


/* dice::meme::Style::updateRatio() */

void __thiscall dice::meme::Style::updateRatio(Style *this)

{
  int iVar1;
  char *pcVar2;
  string asStack_20 [32];
  
  iVar1 = *(int *)(this + 4);
  if (((ulonglong)*(byte *)(iVar1 + 4) << 0x20) >> 0x27 == 0) {
    pcVar2 = (char *)(iVar1 + 5);
  }
  else {
    pcVar2 = *(char **)(iVar1 + 0xc);
  }
  std::string::string(asStack_20,pcVar2);
  iVar1 = std::string::find(asStack_20,".dif",0);
  if (iVar1 == -1) {
    *(float *)(this + 0xc) = 1.0;
  }
  else {
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x18) + 0x1c);
  }
  *(float *)(this + 0x10) = 1.0 / *(float *)(this + 0xc);
  std::string::~string(asStack_20);
  return;
}


