/*
 * Program: Battlefield 1942
 * Function: dice::bf::Vote::VoteStruct::VoteStruct
 * Entry: 00403944
 * Naming: semantic
 */


/* dice::bf::Vote::VoteStruct::VoteStruct(dice::bf::VoteEvent const*) */

void __thiscall dice::bf::Vote::VoteStruct::VoteStruct(VoteStruct *this,VoteEvent *param_1)

{
  VoteEvent VVar1;
  VoteEvent VVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  fVar3 = *(float *)(param_1 + 0x11);
  *(uint *)this = (uint)(byte)param_1[0x10];
  VVar1 = param_1[0xd];
  *(uint *)(this + 4) = (uint)(byte)param_1[0xc];
  VVar2 = param_1[0xe];
  *(uint *)(this + 8) = (uint)(byte)VVar1;
  uVar4 = *(undefined4 *)(param_1 + 0x15);
  uVar5 = *(undefined4 *)(param_1 + 0x19);
  *(uint *)(this + 0xc) = (uint)(byte)VVar2;
  VVar1 = param_1[0xf];
  *(int *)(this + 0x10) = (int)fVar3;
  *(undefined4 *)(this + 0x14) = uVar4;
  *(undefined4 *)(this + 0x18) = uVar5;
  *(uint *)(this + 0x1c) = (uint)(byte)VVar1;
  return;
}


