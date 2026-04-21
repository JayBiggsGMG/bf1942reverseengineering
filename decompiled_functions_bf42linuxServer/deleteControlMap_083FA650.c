// Original: deleteControlMap
// Cleaned: deleteControlMap
// Address: 0x083FA650


/* dice::ref2::io::ControlMapManager::deleteControlMap(dice::ref2::io::IControlMap const*) */

void __thiscall
dice::ref2::io::ControlMapManager::deleteControlMap(ControlMapManager *this,IControlMap *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  string *psVar4;
  uint uVar5;
  int iVar6;
  
  if (param_1 != (IControlMap *)0x0) {
    psVar4 = (string *)(**(code **)(*(int *)param_1 + 0x10))(param_1);
    uVar5 = calcStringHashValueNoCase(psVar4);
    uVar1 = *(uint *)(this + 0x1c);
    puVar2 = (undefined4 *)0x0;
    for (puVar3 = *(undefined4 **)(*(int *)(this + 0x18) + (uVar5 % uVar1) * 4);
        puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
      iVar6 = std::string::compare((string *)(puVar3 + 1));
      if (iVar6 == 0) {
        if (puVar2 == (undefined4 *)0x0) {
          *(undefined4 *)(*(int *)(this + 0x18) + (uVar5 % uVar1) * 4) = *puVar3;
        }
        else {
          *puVar2 = *puVar3;
        }
        std::string::~string((string *)(puVar3 + 1));
        operator_delete(puVar3);
        break;
      }
      puVar2 = puVar3;
    }
    (**(code **)(*(int *)param_1 + 0x14))(param_1);
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::IControlMap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::IControlMap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::IControlMap*>>>
    ::erase((int *)(this + 8));
  }
  return;
}

