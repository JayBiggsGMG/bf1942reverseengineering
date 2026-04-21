/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacSetAlphaCombine
 * Entry: 0001ff00
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacSetAlphaCombine(GLStageState*, unsigned long, unsigned long, unsigned
   long, unsigned long, unsigned long, unsigned long, unsigned long, long) */

void IDirect3DDevice8_Mac::MacSetAlphaCombine
               (GLStageState *param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,
               ulong param_6,ulong param_7,ulong param_8,long param_9)

{
  int in_stack_00000038;
  uint in_stack_0000003c;
  
  if ((param_3 != 0) && (*(ulong *)(param_2 + 0x28) != param_3)) {
    _glTexEnvi("Versions/A/HIServices",0x8572);
    *(ulong *)(param_2 + 0x28) = param_3;
  }
  if ((param_4 != 0) && (*(ulong *)(param_2 + 0x38) != param_4)) {
    _glTexEnvi("Versions/A/HIServices",0x8588,param_4);
    *(ulong *)(param_2 + 0x38) = param_4;
  }
  if ((param_5 != 0) && (*(ulong *)(param_2 + 0x3c) != param_5)) {
    _glTexEnvi("Versions/A/HIServices",0x8589,param_5);
    *(ulong *)(param_2 + 0x3c) = param_5;
  }
  if ((param_6 != 0) && (*(ulong *)(param_2 + 0x40) != param_6)) {
    _glTexEnvi("Versions/A/HIServices",0x858a,param_6);
    *(ulong *)(param_2 + 0x40) = param_6;
  }
  if ((param_7 != 0) && (*(ulong *)(param_2 + 0x50) != param_7)) {
    _glTexEnvi("Versions/A/HIServices",0x8598,param_7);
    *(ulong *)(param_2 + 0x50) = param_7;
  }
  if ((param_8 != 0) && (*(ulong *)(param_2 + 0x54) != param_8)) {
    _glTexEnvi("Versions/A/HIServices",0x8599,param_8);
    *(ulong *)(param_2 + 0x54) = param_8;
  }
  if ((in_stack_00000038 != 0) && (*(int *)(param_2 + 0x58) != in_stack_00000038)) {
    _glTexEnvi("Versions/A/HIServices",0x859a,in_stack_00000038);
    *(int *)(param_2 + 0x58) = in_stack_00000038;
  }
  if ((in_stack_0000003c != 0) && (*(uint *)(param_2 + 0x60) != in_stack_0000003c)) {
    _glTexEnvf((double)(float)((double)CONCAT44(0x43300000,in_stack_0000003c ^ 0x80000000) -
                              4503601774854144.0),"Versions/A/HIServices",0xd1c);
    *(uint *)(param_2 + 0x60) = in_stack_0000003c;
  }
  return;
}


