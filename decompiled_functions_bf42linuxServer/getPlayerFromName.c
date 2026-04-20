// Original: getPlayerFromName
// Cleaned: getPlayerFromName
// Address: 0x082680E0


/* dice::ref2::world::PlayerManager::getPlayerFromName(std::string const&) */

undefined4 __thiscall
dice::ref2::world::PlayerManager::getPlayerFromName(PlayerManager *this,string *param_1)

{
  undefined4 *puVar1;
  char *__s2;
  uint uVar2;
  int iVar3;
  
  uVar2 = calcStringHashValueNoCase(param_1);
  puVar1 = *(undefined4 **)(*(int *)(this + 0x14) + (uVar2 % *(uint *)(this + 0x18)) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s2 = *(char **)param_1;
    *(undefined1 *)(puVar1[1] + *(int *)(puVar1[1] + -0xc)) = std::string::_Rep::_S_terminal;
    iVar3 = strcasecmp((char *)puVar1[1],__s2);
    if (iVar3 == 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1[2];
}

