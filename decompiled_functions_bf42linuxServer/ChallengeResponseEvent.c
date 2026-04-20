// Original: ChallengeResponseEvent
// Cleaned: ChallengeResponseEvent
// Address: 0x081262F0


/* dice::bf::ChallengeResponseEvent::ChallengeResponseEvent(char*, unsigned int, unsigned int,
   unsigned int, int, char*) */

void __thiscall
dice::bf::ChallengeResponseEvent::ChallengeResponseEvent
          (ChallengeResponseEvent *this,char *param_1,uint param_2,uint param_3,uint param_4,
          int param_5,char *param_6)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_086c7c08;
  memcpy(this + 0xc,param_1,0x49);
  *(uint *)(this + 0x59) = param_2;
  *(uint *)(this + 0x5d) = param_3;
  *(uint *)(this + 0x61) = param_4;
  *(int *)(this + 0x55) = param_5;
  this[0x65] = (ChallengeResponseEvent)0x0;
  if (param_6 == (char *)0x0) {
    *(undefined4 *)(this + 0x66) = 0;
    *(undefined4 *)(this + 0x6a) = 0;
    *(undefined4 *)(this + 0x6e) = 0;
    *(undefined4 *)(this + 0x72) = 0;
    *(undefined4 *)(this + 0x76) = 0;
    *(undefined4 *)(this + 0x7a) = 0;
    *(undefined4 *)(this + 0x7e) = 0;
    *(undefined4 *)(this + 0x82) = 0;
  }
  else {
    *(undefined4 *)(this + 0x66) = *(undefined4 *)param_6;
    *(undefined4 *)(this + 0x6a) = *(undefined4 *)(param_6 + 4);
    *(undefined4 *)(this + 0x6e) = *(undefined4 *)(param_6 + 8);
    *(undefined4 *)(this + 0x72) = *(undefined4 *)(param_6 + 0xc);
    *(undefined4 *)(this + 0x76) = *(undefined4 *)(param_6 + 0x10);
    *(undefined4 *)(this + 0x7a) = *(undefined4 *)(param_6 + 0x14);
    *(undefined4 *)(this + 0x7e) = *(undefined4 *)(param_6 + 0x18);
    *(undefined4 *)(this + 0x82) = *(undefined4 *)(param_6 + 0x1c);
  }
  return;
}

