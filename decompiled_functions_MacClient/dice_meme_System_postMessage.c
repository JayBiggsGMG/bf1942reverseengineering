/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::postMessage
 * Entry: 0052fcd8
 * Naming: semantic
 */


/* dice::meme::System::postMessage(int, int, float, float, float) */

void __thiscall
dice::meme::System::postMessage
          (System *this,int param_1,int param_2,float param_3,float param_4,float param_5)

{
  Message aMStack_30 [48];
  
  Message::Message(aMStack_30,param_1,param_2,param_3,param_4,param_5);
  MessageManager::postMessage(*(MessageManager **)(this + 0x4c),this,aMStack_30);
  return;
}


