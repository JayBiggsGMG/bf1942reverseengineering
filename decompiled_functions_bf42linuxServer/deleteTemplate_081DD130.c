// Original: deleteTemplate
// Cleaned: deleteTemplate
// Address: 0x081DD130


/* dice::ref2::world::ObjectTemplateManager::deleteTemplate(dice::ref2::world::IObjectTemplate
   const*) */

void __thiscall
dice::ref2::world::ObjectTemplateManager::deleteTemplate
          (ObjectTemplateManager *this,IObjectTemplate *param_1)

{
  uint uVar1;
  char *__s2;
  undefined4 *puVar2;
  undefined4 *puVar3;
  string *psVar4;
  uint uVar5;
  int iVar6;
  int extraout_EAX;
  IObjectTemplate **__filename;
  int iVar7;
  
  if (param_1 != (IObjectTemplate *)0x0) {
    psVar4 = (string *)(**(code **)(*(int *)param_1 + 0x14))(param_1);
    uVar5 = calcStringHashValueNoCase(psVar4);
    uVar1 = *(uint *)(this + 0x38);
    iVar6 = *(int *)(this + 0x34);
    puVar2 = (undefined4 *)0x0;
    for (puVar3 = *(undefined4 **)(iVar6 + (uVar5 % uVar1) * 4); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)*puVar3) {
      *(undefined1 *)(*(int *)psVar4 + *(int *)(*(int *)psVar4 + -0xc)) =
           std::string::_Rep::_S_terminal;
      __s2 = *(char **)psVar4;
      *(undefined1 *)(puVar3[1] + *(int *)(puVar3[1] + -0xc)) = std::string::_Rep::_S_terminal;
      iVar6 = strcasecmp((char *)puVar3[1],__s2);
      if (iVar6 == 0) {
        if (puVar2 == (undefined4 *)0x0) {
          *(undefined4 *)(*(int *)(this + 0x34) + (uVar5 % uVar1) * 4) = *puVar3;
        }
        else {
          *puVar2 = *puVar3;
        }
        std::string::~string((string *)(puVar3 + 1));
        operator_delete(puVar3);
        iVar6 = extraout_EAX;
        break;
      }
      puVar2 = puVar3;
    }
    __filename = &param_1;
    iVar7 = iVar6;
    std::
    list<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
    ::remove((list<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
              *)(this + 0x24),(char *)__filename);
    (**(code **)(*(int *)param_1 + 4))(param_1,__filename,iVar6,iVar7);
  }
  return;
}

