// Original: setNetUpdateDelta
// Cleaned: setNetUpdateDelta
// Address: 0x08438AE0


/* dice::ref2::io::NetworkManager::setNetUpdateDelta(dice::ref2::io::BitStream&, unsigned short,
   dice::ref2::io::BaseLineData&, float, bool, bool) */

undefined1 __thiscall
dice::ref2::io::NetworkManager::setNetUpdateDelta
          (NetworkManager *this,BitStream *param_1,ushort param_2,BaseLineData *param_3,
          float param_4,bool param_5,bool param_6)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*(int *)this + 0x2c))(this,param_2);
  uVar1 = (**(code **)(*(int *)this + 0x50))(this,param_1,uVar2,param_3,param_4,param_5,param_6);
  return uVar1;
}

