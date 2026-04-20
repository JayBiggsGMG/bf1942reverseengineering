/*
 * Program: Battlefield 1942
 * Function: dice::meme::Node::modeSpeed
 * Entry: 0051b56c
 * Naming: semantic
 */


/* dice::meme::Node::modeSpeed(float, float) */

undefined8 dice::meme::Node::modeSpeed(float param_1,float param_2)

{
  undefined8 uVar1;
  
  if (param_2 <= param_1) {
    if (param_1 <= param_2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x4008000000000000;
    }
  }
  else {
    uVar1 = 0xc008000000000000;
  }
  return uVar1;
}


