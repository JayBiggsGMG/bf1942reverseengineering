// Original: setNetUpdateDelta
// Cleaned: setNetUpdateDelta
// Address: 0x08438A20


/* dice::ref2::io::NetworkManager::setNetUpdateDelta(dice::ref2::io::BitStream&,
   dice::ref2::io::NetworkableDescriptor*, dice::ref2::io::BaseLineData&, float, bool, bool) */

undefined4 __thiscall
dice::ref2::io::NetworkManager::setNetUpdateDelta
          (NetworkManager *this,BitStream *param_1,NetworkableDescriptor *param_2,
          BaseLineData *param_3,float param_4,bool param_5,bool param_6)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *local_30;
  BSPosition local_2c [28];
  
  if (param_2 == (NetworkableDescriptor *)0x0) {
    uVar1 = 0;
  }
  else {
    *(undefined2 *)(param_3 + 0x400) = 0;
    puVar2 = *(undefined4 **)(param_2 + 0xc);
    if (puVar2 != *(undefined4 **)(param_2 + 0x10)) {
      do {
        BitStream::getPosition(param_1,local_2c);
        uVar1 = extraout_ECX;
        for (local_30 = (undefined4 *)*puVar2; local_30 != (undefined4 *)puVar2[1];
            local_30 = local_30 + 1) {
          uVar3 = uVar1;
          BitStream::setPosition(param_1,local_2c);
          (**(code **)(*(int *)*local_30 + 0x1c))
                    ((int *)*local_30,param_1,param_4,param_5,param_3,param_6,uVar1,uVar3);
          uVar1 = extraout_ECX_00;
        }
        puVar2 = puVar2 + 3;
      } while (puVar2 != *(undefined4 **)(param_2 + 0x10));
    }
    uVar1 = 1;
  }
  return uVar1;
}

