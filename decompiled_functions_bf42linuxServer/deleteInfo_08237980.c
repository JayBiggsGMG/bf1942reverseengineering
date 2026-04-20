// Original: deleteInfo
// Cleaned: deleteInfo
// Address: 0x08237980


/* dice::ref2::world::NetworkableInfoManager::deleteInfo(dice::ref2::io::INetworkableInfo const*) */

void __thiscall
dice::ref2::world::NetworkableInfoManager::deleteInfo
          (NetworkableInfoManager *this,INetworkableInfo *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  string *psVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_14;
  
  if (param_1 != (INetworkableInfo *)0x0) {
    psVar3 = (string *)(**(code **)(*(int *)param_1 + 0x10))(param_1);
    uVar4 = calcStringHashValueNoCase(psVar3);
    uVar1 = *(uint *)(this + 0x1c);
    puVar6 = (undefined4 *)0x0;
    for (puVar2 = *(undefined4 **)(*(int *)(this + 0x18) + (uVar4 % uVar1) * 4);
        puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
      iVar5 = std::string::compare((string *)(puVar2 + 1));
      if (iVar5 == 0) {
        if (puVar6 == (undefined4 *)0x0) {
          *(undefined4 *)(*(int *)(this + 0x18) + (uVar4 % uVar1) * 4) = *puVar2;
        }
        else {
          *puVar6 = *puVar2;
        }
        std::string::~string((string *)(puVar2 + 1));
        operator_delete(puVar2);
        break;
      }
      puVar6 = puVar2;
    }
    local_14 = (**(code **)(*(int *)param_1 + 0x14))(param_1);
    puVar6 = &local_14;
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::INetworkableInfo*>,std::_Select1st<std::pair<int_const,dice::ref2::io::INetworkableInfo*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::INetworkableInfo*>>>
    ::erase((int *)(this + 8));
    (**(code **)(*(int *)param_1 + 0x14))(param_1,puVar6);
    std::
    _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
    ::erase((int *)(this + 0x28));
  }
  return;
}

