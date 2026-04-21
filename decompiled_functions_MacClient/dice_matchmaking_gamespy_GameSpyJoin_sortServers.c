/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyJoin::sortServers
 * Entry: 0026a9cc
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyJoin::sortServers(__bool8, std::string const&,
   dice::matchmaking::CompareMode) */

undefined4 __thiscall
dice::matchmaking::gamespy::GameSpyJoin::sortServers
          (GameSpyJoin *this,ulonglong param_2,string *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  KeyMap *this_00;
  string *psVar3;
  undefined8 uVar2;
  string local_20;
  undefined1 auStack_1f [7];
  undefined1 *local_18;
  
  this_00 = (KeyMap *)KeyMap::getSingleton();
  psVar3 = (string *)KeyMap::convertKey(this_00,param_3);
  std::string::string(&local_20,psVar3);
  if (((ulonglong)(byte)local_20 << 0x20) >> 0x27 == 0) {
    local_18 = auStack_1f;
  }
  uVar2 = getGameSpyCompareMode(this,param_4);
  _ServerBrowserSortA(*(undefined4 *)(this + 0x18),(-(param_2 & 0xff) << 0x20) >> 0x3f,local_18,
                      uVar2);
  (**(code **)(*(int *)this + 0x28))(this,0);
  uVar1 = *(undefined4 *)(this + 0x40);
  std::string::~string(&local_20);
  return uVar1;
}


