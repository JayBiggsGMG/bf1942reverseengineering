/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setLightIM
 * Entry: 00844fa8
 * Naming: semantic
 */


/* dice::ref2::rend::States::setLightIM(unsigned int, dice::ref2::rend::Light const&) */

undefined8 dice::ref2::rend::States::setLightIM(uint param_1,Light *param_2)

{
  int iVar1;
  undefined4 local_80;
  undefined1 auStack_7c [16];
  undefined1 auStack_6c [16];
  undefined1 auStack_5c [16];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  _memset(&local_80,0,0x68);
  _memcpy(auStack_7c,param_2 + 0x1c,0x10);
  _memcpy(auStack_6c,param_2 + 0x28,0x10);
  _memcpy(auStack_5c,param_2 + 0x34,0x10);
  iVar1 = *(int *)param_2;
  if (iVar1 == 0) {
    local_80 = 3;
    _memcpy(auStack_40,param_2 + 0x10,0xc);
  }
  else if (iVar1 == 1) {
    local_80 = 1;
    _memcpy(auStack_4c,param_2 + 4,0xc);
    local_34 = *(undefined4 *)(param_2 + 0x40);
    local_2c = *(undefined4 *)(param_2 + 0x48);
    local_28 = *(undefined4 *)(param_2 + 0x4c);
    local_24 = *(undefined4 *)(param_2 + 0x50);
  }
  else if (iVar1 == 2) {
    local_80 = 2;
    _memcpy(auStack_4c,param_2 + 4,0xc);
    _memcpy(auStack_40,param_2 + 0x10,0xc);
    local_30 = *(undefined4 *)(param_2 + 0x44);
    local_20 = *(undefined4 *)(param_2 + 0x54);
    local_1c = *(undefined4 *)(param_2 + 0x58);
    local_2c = *(undefined4 *)(param_2 + 0x48);
    local_28 = *(undefined4 *)(param_2 + 0x4c);
    local_24 = *(undefined4 *)(param_2 + 0x50);
  }
  (**(code **)(*m_device + 0xb0))(m_device,param_1,&local_80);
  return 1;
}


