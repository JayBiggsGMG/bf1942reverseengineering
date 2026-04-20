/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LandSeaControls::registerMenuFunctions
 * Entry: 00499a30
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::LandSeaControls::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::LandSeaControls::registerMenuFunctions(LandSeaControls *this)

{
  undefined8 uVar1;
  longlong lVar2;
  char *pcVar4;
  string local_58;
  char acStack_57 [7];
  char *local_50;
  Function *pFVar3;
  
  pcVar4 = "Options/Controls/LandSea";
  std::string::string(&local_58,"Options/Controls/LandSea");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar4);
  uVar1 = _PTR_saveLandSeaControls_0092b1e0;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"SaveLandSeaControls");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f430;
    *(LandSeaControls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_loadLandSeaControls_0092b1e8;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"LoadLandSeaControls");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f430;
    *(LandSeaControls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_resetLandSeaControls_0092b1f0;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"ResetLandSeaControls");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f430;
    *(LandSeaControls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_defaultLandSeaControls_0092b1f8;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"DefaultLandSeaControls");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f430;
    *(LandSeaControls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    local_50 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,local_50);
  std::string::~string(&local_58);
  return 1;
}


