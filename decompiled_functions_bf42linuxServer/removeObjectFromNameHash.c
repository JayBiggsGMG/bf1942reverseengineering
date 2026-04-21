// Original: removeObjectFromNameHash
// Cleaned: removeObjectFromNameHash
// Address: 0x081A2C50


/* dice::ref2::world::ObjectManager::removeObjectFromNameHash(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::removeObjectFromNameHash(ObjectManager *this,IObject *param_1)

{
  uint uVar1;
  char *__s2;
  undefined4 *puVar2;
  undefined4 *puVar3;
  string *psVar4;
  uint uVar5;
  int iVar6;
  
  psVar4 = (string *)(**(code **)(*(int *)param_1 + 0x30))(param_1);
  uVar5 = calcStringHashValueNoCase(psVar4);
  uVar1 = *(uint *)(this + 0x24);
  puVar2 = (undefined4 *)0x0;
  puVar3 = *(undefined4 **)(*(int *)(this + 0x20) + (uVar5 % uVar1) * 4);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    *(undefined1 *)(*(int *)psVar4 + *(int *)(*(int *)psVar4 + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s2 = *(char **)psVar4;
    *(undefined1 *)(puVar3[1] + *(int *)(puVar3[1] + -0xc)) = std::string::_Rep::_S_terminal;
    iVar6 = strcasecmp((char *)puVar3[1],__s2);
    if (iVar6 == 0) break;
    puVar2 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(*(int *)(this + 0x20) + (uVar5 % uVar1) * 4) = *puVar3;
  }
  else {
    *puVar2 = *puVar3;
  }
  std::string::~string((string *)(puVar3 + 1));
  operator_delete(puVar3);
  return;
}

