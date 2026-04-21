// Original: addObjectToNameHash
// Cleaned: addObjectToNameHash
// Address: 0x081A2B90


/* dice::ref2::world::ObjectManager::addObjectToNameHash(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::addObjectToNameHash(ObjectManager *this,IObject *param_1)

{
  char *__s2;
  bool bVar1;
  string *psVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  psVar2 = (string *)(**(code **)(*(int *)param_1 + 0x30))(param_1);
  uVar3 = calcStringHashValueNoCase(psVar2);
  uVar3 = uVar3 % *(uint *)(this + 0x24);
  for (puVar5 = *(undefined4 **)(*(int *)(this + 0x20) + uVar3 * 4); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)*puVar5) {
    *(undefined1 *)(*(int *)psVar2 + *(int *)(*(int *)psVar2 + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s2 = *(char **)psVar2;
    *(undefined1 *)(puVar5[1] + *(int *)(puVar5[1] + -0xc)) = std::string::_Rep::_S_terminal;
    iVar4 = strcasecmp((char *)puVar5[1],__s2);
    bVar1 = true;
    if (iVar4 == 0) goto LAB_081a2c08;
  }
  bVar1 = false;
LAB_081a2c08:
  if (!bVar1) {
    iVar4 = *(int *)(this + 0x20);
    puVar5 = operator_new(0xc);
    *puVar5 = *(undefined4 *)(*(int *)(this + 0x20) + uVar3 * 4);
    std::string::string((string *)(puVar5 + 1),psVar2);
    puVar5[2] = param_1;
    *(undefined4 **)(iVar4 + uVar3 * 4) = puVar5;
  }
  return;
}

