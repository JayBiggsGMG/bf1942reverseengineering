// Original: getNetUpdateDelta
// Cleaned: getNetUpdateDelta
// Address: 0x084389D0


/* dice::ref2::io::NetworkManager::getNetUpdateDelta(dice::ref2::io::BitStream&, unsigned short,
   dice::ref2::io::BaseLineData&, dice::ref2::io::NetworkableStateMask*, int, bool) */

undefined1 __regparm1
dice::ref2::io::NetworkManager::getNetUpdateDelta
          (BitStream *param_1,ushort param_2,BaseLineData *param_3,NetworkableStateMask *param_4,
          int param_5,bool param_6)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined2 in_stack_00000006;
  undefined3 in_stack_00000015;
  undefined4 in_stack_00000018;
  undefined1 in_stack_0000001c;
  
  uVar2 = (**(code **)(*_param_2 + 0x2c))(_param_2,(uint)param_4 & 0xffff,param_1,param_1);
  uVar1 = (**(code **)(*_param_2 + 0x48))
                    (_param_2,param_3,uVar2,param_5,_param_6,in_stack_00000018,in_stack_0000001c);
  return uVar1;
}

