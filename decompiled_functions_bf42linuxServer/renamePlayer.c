// Original: renamePlayer
// Cleaned: renamePlayer
// Address: 0x08268AB0


/* dice::ref2::world::PlayerManager::renamePlayer(dice::ref2::world::IPlayer*, std::string) */

undefined4 __thiscall
dice::ref2::world::PlayerManager::renamePlayer(PlayerManager *this,int *param_1,string *param_3)

{
  char cVar1;
  int iVar2;
  char *__filename;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  iVar2 = (**(code **)(*(int *)this + 0x14))(this,param_3);
  uVar5 = 0;
  if (iVar2 == 0) {
    iVar2 = *(int *)this;
    uVar5 = (**(code **)(*param_1 + 0x1c))(param_1);
    iVar2 = (**(code **)(iVar2 + 0x14))(this,uVar5);
    uVar5 = 0;
    if (iVar2 != 0) {
      __filename = (char *)(**(code **)(*param_1 + 0x1c))(param_1);
      Hash<std::string,dice::ref2::world::IPlayer*,dice::ref2::StringHashNoCaseHashFunc>::remove
                ((Hash<std::string,dice::ref2::world::IPlayer*,dice::ref2::StringHashNoCaseHashFunc>
                  *)(this + 0x14),__filename);
      (**(code **)(*param_1 + 0x18))(param_1,param_3);
      uVar3 = calcStringHashValueNoCase(param_3);
      uVar3 = uVar3 % *(uint *)(this + 0x18);
      cVar1 = Hash<std::string,dice::ref2::world::IPlayer*,dice::ref2::StringHashNoCaseHashFunc>::
              exists((Hash<std::string,dice::ref2::world::IPlayer*,dice::ref2::StringHashNoCaseHashFunc>
                      *)(this + 0x14),param_3,uVar3);
      if (cVar1 == '\0') {
        iVar2 = *(int *)(this + 0x14);
        puVar4 = operator_new(0xc);
        *puVar4 = *(undefined4 *)(*(int *)(this + 0x14) + uVar3 * 4);
        std::string::string((string *)(puVar4 + 1),param_3);
        puVar4[2] = param_1;
        *(undefined4 **)(iVar2 + uVar3 * 4) = puVar4;
      }
      uVar5 = 1;
    }
  }
  return uVar5;
}

