/*
 * Program: Battlefield 1942
 * Function: dice::meme::OutputIStream::readBuffer
 * Entry: 005279cc
 * Naming: semantic
 */


/* dice::meme::OutputIStream::readBuffer(void*, int) */

undefined8 dice::meme::OutputIStream::readBuffer(void *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = ProxyIStream::readBuffer(param_1,param_2);
  (**(code **)(**(int **)((int)param_1 + 0x10) + 0x90))
            (*(int **)((int)param_1 + 0x10),param_2,uVar1);
  return uVar1;
}


