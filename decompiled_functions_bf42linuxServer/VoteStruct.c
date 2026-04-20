// Original: VoteStruct
// Cleaned: VoteStruct
// Address: 0x081650E0


/* dice::bf::Vote::VoteStruct::VoteStruct(dice::bf::VoteEvent const*) */

void __thiscall dice::bf::Vote::VoteStruct::VoteStruct(VoteStruct *this,VoteEvent *param_1)

{
  *(uint *)this = (uint)(byte)param_1[0x10];
  *(uint *)(this + 4) = (uint)(byte)param_1[0xc];
  *(uint *)(this + 8) = (uint)(byte)param_1[0xd];
  *(uint *)(this + 0xc) = (uint)(byte)param_1[0xe];
  *(int *)(this + 0x10) = (int)ROUND(*(float *)(param_1 + 0x11));
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x15);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x19);
  *(uint *)(this + 0x1c) = (uint)(byte)param_1[0xf];
  return;
}

