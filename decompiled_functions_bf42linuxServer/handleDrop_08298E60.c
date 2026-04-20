// Original: handleDrop
// Cleaned: handleDrop
// Address: 0x08298E60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Flag::handleDrop(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::Flag::handleDrop(Flag *this,IPlayer *param_1,IPlayerObject *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  longdouble lVar6;
  IPlayer *pIVar7;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  
  iVar1 = bf::getBFPlayer(param_1);
  pIVar7 = param_1;
  Item::handleDrop((IPlayer *)this,(IPlayerObject *)this);
  *(undefined1 *)(iVar1 + 0x13c) = 0;
  uVar2 = (**(code **)(*(int *)this + 0xfc))(this,pIVar7,param_2);
  if (*(char *)(iVar1 + 0x79) == '\x01') {
    (**(code **)(*bf::game + 0x68))(bf::game,iVar1,0,0,0xffffffff,0xffffffff,uVar2,uVar2);
    reSpawn(this);
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x40))(piVar3);
    pfVar5 = local_5c;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pfVar5 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar5 = pfVar5 + 1;
    }
    local_6c = 0.0;
    local_68 = 0.0;
    local_64 = 0.0;
    lVar6 = (longdouble)
            (**(code **)(*geom::terrainBase + 0x54))(geom::terrainBase,local_2c,local_24,&local_6c);
    local_4c = local_6c;
    local_48 = local_68;
    local_44 = local_64;
    local_28 = (float)(lVar6 + (longdouble)_DAT_086727d0);
    local_3c = local_5c[1] * local_64 - local_5c[2] * local_68;
    local_34 = local_5c[0] * local_68 - local_5c[1] * local_6c;
    local_38 = local_5c[2] * local_6c - local_5c[0] * local_64;
    local_5c[1] = local_64 * local_3c - local_34 * local_6c;
    local_5c[0] = local_68 * local_34 - local_64 * local_38;
    local_5c[2] = local_6c * local_38 - local_68 * local_3c;
    (**(code **)(*(int *)this + 0x44))(this,local_5c);
  }
  return;
}

