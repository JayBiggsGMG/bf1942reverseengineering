/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::SetAllParameters
 * Entry: 00011cc0
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::SetAllParameters(_DS3DLISTENER const*, unsigned long) */

undefined8 __thiscall
IDirectSound3DListener_Mac::SetAllParameters
          (IDirectSound3DListener_Mac *this,_DS3DLISTENER *param_1,ulong param_2)

{
  undefined4 uVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if (param_1 == (_DS3DLISTENER *)0x0) {
    uVar3 = 0xffffffff80070057;
  }
  else if (*(int *)param_1 == 0x40) {
    if ((param_2 == 1) || (param_2 == 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      *(undefined4 *)(this + 8) = 0x40;
      uVar1 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(this + 0x10) = uVar1;
      *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0xc);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(this + 0x1c) = uVar1;
      *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x18);
      uVar1 = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(this + 0x28) = uVar1;
      *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x24);
      uVar1 = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(this + 0x34) = uVar1;
      *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x3c);
      this[0x8c] = (IDirectSound3DListener_Mac)0x1;
      this[0x8d] = (IDirectSound3DListener_Mac)0x1;
      this[0x8e] = (IDirectSound3DListener_Mac)0x1;
      this[0x8f] = (IDirectSound3DListener_Mac)0x1;
      this[0x90] = (IDirectSound3DListener_Mac)0x1;
      if (param_2 == 0) {
        (**(code **)(*(int *)this + 0x44))();
      }
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff80070057;
    }
  }
  else {
    uVar3 = 0xffffffff80070057;
  }
  return uVar3;
}


