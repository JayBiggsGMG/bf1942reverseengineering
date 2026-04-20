// Original: getLocalPathCoord
// Cleaned: getLocalPathCoord
// Address: 0x0852D2A0


/* dice::bf::ai::BotMain::getLocalPathCoord(int) const */

undefined4 __thiscall dice::bf::ai::BotMain::getLocalPathCoord(BotMain *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  
  iVar1 = *(int *)(this + 0x144);
  local_13c = *(undefined4 *)(iVar1 + 0xa0);
  local_138 = *(undefined4 *)(iVar1 + 0xa4);
  local_134 = *(undefined4 *)(iVar1 + 0xa8);
  local_130 = *(undefined4 *)(iVar1 + 0xac);
  puVar2 = (undefined4 *)
           std::_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>::
           operator+=((_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                       *)&local_13c,param_1);
  return *puVar2;
}

