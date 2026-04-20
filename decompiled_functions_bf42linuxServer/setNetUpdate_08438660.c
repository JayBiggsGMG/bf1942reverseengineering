// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x08438660


/* dice::ref2::io::NetworkManager::setNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::NetworkableDescriptor*, float, bool, bool) */

undefined4 __thiscall
dice::ref2::io::NetworkManager::setNetUpdate
          (NetworkManager *this,BitStream *param_1,NetworkableDescriptor *param_2,float param_3,
          bool param_4,bool param_5)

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
                    ((int *)*local_30,param_1,param_3,param_4,0,param_5,uVar1,uVar3);
          uVar1 = extraout_ECX_00;
        }
        puVar2 = puVar2 + 3;
      } while (puVar2 != *(undefined4 **)(param_2 + 0x10));
    }
    uVar1 = 1;
  }
  return uVar1;
}

