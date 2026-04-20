// Original: getBaseLine
// Cleaned: getBaseLine
// Address: 0x08438760


/* dice::ref2::io::NetworkManager::getBaseLine(dice::ref2::io::BaseLineData&, unsigned short) */

undefined1 __thiscall
dice::ref2::io::NetworkManager::getBaseLine
          (NetworkManager *this,BaseLineData *param_1,ushort param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*(int *)this + 0x2c))(this,param_2);
  uVar1 = (**(code **)(*(int *)this + 0x44))(this,param_1,uVar2);
  return uVar1;
}

