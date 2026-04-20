// Original: getNetUpdate
// Cleaned: getNetUpdate
// Address: 0x08438610


/* dice::ref2::io::NetworkManager::getNetUpdate(dice::ref2::io::BitStream&, unsigned short,
   dice::ref2::io::NetworkableStateMask*, int, bool) */

undefined1 __regparm1
dice::ref2::io::NetworkManager::getNetUpdate
          (BitStream *param_1,ushort param_2,NetworkableStateMask *param_3,int param_4,bool param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined2 in_stack_00000006;
  undefined3 in_stack_00000011;
  undefined4 in_stack_00000014;
  undefined1 in_stack_00000018;
  
  uVar2 = (**(code **)(*_param_2 + 0x2c))(_param_2,param_4 & 0xffff,param_1,param_1);
  uVar1 = (**(code **)(*_param_2 + 0x34))
                    (_param_2,param_3,uVar2,_param_5,in_stack_00000014,in_stack_00000018);
  return uVar1;
}

