/*
 * Program: Battlefield 1942
 * Function: dice::meme::Vertex::set
 * Entry: 008ba628
 * Naming: semantic
 */


/* dice::meme::Vertex::set(float, float, float, dice::meme::Color const&) */

void dice::meme::Vertex::set(float param_1,float param_2,float param_3,Color *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_r7;
  
  *(float *)(param_4 + 0xc) = param_1;
  uVar1 = *in_r7;
  *(float *)(param_4 + 0x10) = param_2;
  uVar2 = in_r7[1];
  *(float *)(param_4 + 0x14) = param_3;
  uVar3 = in_r7[2];
  *(undefined4 *)(param_4 + 0x18) = uVar1;
  uVar1 = in_r7[3];
  *(undefined4 *)(param_4 + 0x1c) = uVar2;
  *(undefined4 *)(param_4 + 0x20) = uVar3;
  *(undefined4 *)(param_4 + 0x24) = uVar1;
  return;
}


