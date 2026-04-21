// Original: getTemplate
// Cleaned: getTemplate
// Address: 0x081DCF80


/* dice::ref2::world::ObjectTemplateManager::getTemplate(std::string const&) const */

undefined4 __thiscall
dice::ref2::world::ObjectTemplateManager::getTemplate(ObjectTemplateManager *this,string *param_1)

{
  undefined4 *puVar1;
  char *__s2;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(*(int *)param_1 + -0xc) != 0) {
    uVar2 = calcStringHashValueNoCase(param_1);
    for (puVar1 = *(undefined4 **)(*(int *)(this + 0x34) + (uVar2 % *(uint *)(this + 0x38)) * 4);
        puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
           std::string::_Rep::_S_terminal;
      __s2 = *(char **)param_1;
      *(undefined1 *)(puVar1[1] + *(int *)(puVar1[1] + -0xc)) = std::string::_Rep::_S_terminal;
      iVar3 = strcasecmp((char *)puVar1[1],__s2);
      if (iVar3 == 0) {
        return puVar1[2];
      }
    }
  }
  return 0;
}

