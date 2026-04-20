// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x08438710


/* dice::ref2::io::NetworkManager::setNetUpdate(dice::ref2::io::BitStream&, unsigned short, float,
   bool, bool) */

undefined1 __thiscall
dice::ref2::io::NetworkManager::setNetUpdate
          (NetworkManager *this,BitStream *param_1,ushort param_2,float param_3,bool param_4,
          bool param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*(int *)this + 0x2c))(this,param_2);
  uVar1 = (**(code **)(*(int *)this + 0x38))(this,param_1,uVar2,param_3,param_4,param_5);
  return uVar1;
}

