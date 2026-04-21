// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x0805CB60


/* non-virtual thunk to dice::bf::BFPlayer::setNetUpdate(dice::ref2::io::BitStream&, float, bool,
   dice::ref2::io::BaseLineData*, bool) */

void __thiscall
dice::bf::BFPlayer::setNetUpdate
          (BFPlayer *this,BitStream *param_1,float param_2,bool param_3,BaseLineData *param_4,
          bool param_5)

{
  undefined3 in_stack_00000011;
  
  setNetUpdate((BitStream *)(this + -8),(float)param_1,param_2._0_1_,_param_3,param_4._0_1_);
  return;
}

