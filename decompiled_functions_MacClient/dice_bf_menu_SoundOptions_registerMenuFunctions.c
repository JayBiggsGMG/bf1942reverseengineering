/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoundOptions::registerMenuFunctions
 * Entry: 0049ecb8
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::SoundOptions::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::SoundOptions::registerMenuFunctions(SoundOptions *this)

{
  undefined8 uVar1;
  longlong lVar2;
  char *pcVar4;
  string local_50;
  char acStack_4f [7];
  char *local_48;
  Function *pFVar3;
  
  pcVar4 = "Options/Sound";
  std::string::string(&local_50,"Options/Sound");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar4);
  uVar1 = _PTR_loadSoundOptions_0092b220;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"LoadSoundOptions");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f480;
    *(SoundOptions **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_saveSoundOptions_0092b228;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"SaveSoundOptions");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f480;
    *(SoundOptions **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_defaultSoundOptions_0092b230;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"DefaultSoundOptions");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f480;
    *(SoundOptions **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    local_48 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,local_48);
  std::string::~string(&local_50);
  return 1;
}


