// Original: addTransitionTwo
// Cleaned: addTransitionTwo
// Address: 0x08330AE0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::anim::AnimationState::addTransitionTwo(int, float, float, int, float, float, std::string
   const&) */

void dice::anim::AnimationState::addTransitionTwo
               (int param_1,float param_2,float param_3,int param_4,float param_5,float param_6,
               string *param_7)

{
  int *piVar1;
  TransitionInfo *this;
  float *pfVar2;
  int iVar3;
  float local_3c;
  float local_38;
  float local_34 [3];
  string *local_28;
  undefined4 local_24;
  undefined1 *local_20 [4];
  
  if ((byte)(param_3 < _DAT_086648ec |
             (byte)((ushort)((ushort)(NAN(param_3) || NAN(_DAT_086648ec)) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_3 == _DAT_086648ec) << 0xe) >> 8)) == 0x40) {
    param_3 = _DAT_086967d0;
  }
  if ((byte)((float)param_4 < _DAT_086648ec |
             (byte)((ushort)((ushort)(NAN((float)param_4) || NAN(_DAT_086648ec)) << 10) >> 8) |
            (byte)((ushort)((ushort)((float)param_4 == _DAT_086648ec) << 0xe) >> 8)) == 0x40) {
    param_4 = (int)_DAT_086967d0;
  }
  if ((byte)(param_3 < 1.0 | (byte)((ushort)((ushort)NAN(param_3) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_3 == 1.0) << 0xe) >> 8)) == 0x40) {
    param_3 = _DAT_08695d88;
  }
  if ((byte)((float)param_4 < 1.0 | (byte)((ushort)((ushort)NAN((float)param_4) << 10) >> 8) |
            (byte)((ushort)((ushort)((float)param_4 == 1.0) << 0xe) >> 8)) == 0x40) {
    param_4 = (int)_DAT_08695d88;
  }
  pfVar2 = local_34;
  iVar3 = 1;
  do {
    iVar3 = iVar3 + -1;
    *pfVar2 = 0.0;
    pfVar2[1] = 0.0;
    pfVar2 = pfVar2 + 2;
  } while (iVar3 != -1);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_20[0] = &DAT_0871273c;
  local_3c = param_2;
  local_38 = param_5;
  local_34[2] = param_6;
  local_28 = param_7;
  local_34[0] = param_3;
  local_34[1] = (float)param_4;
  std::string::assign((string *)local_20);
  local_24 = 0xffffffff;
  this = *(TransitionInfo **)(param_1 + 0xe4);
  if (this == *(TransitionInfo **)(param_1 + 0xe8)) {
    std::
    vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
    ::_M_insert_aux((vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
                     *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0xe4),(TransitionInfo *)&local_3c,
                    this);
  }
  else {
    iVar3 = 0;
    if (this != (TransitionInfo *)0x0) {
      TransitionInfo::TransitionInfo(this,(TransitionInfo *)&local_3c);
      iVar3 = *(int *)(param_1 + 0xe4);
    }
    *(int *)(param_1 + 0xe4) = iVar3 + 0x20;
  }
  LOCK();
  piVar1 = (int *)(local_20[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_20[0] + -0xc));
  }
  return;
}

