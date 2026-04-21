/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfBinkNode::onStream
 * Entry: 005ebfcc
 * Naming: semantic
 */


/* dice::meme::BfBinkNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfBinkNode::onStream(BfBinkNode *this,System *param_1,Stream *param_2)

{
  longlong lVar1;
  char cVar4;
  undefined8 uVar2;
  byte *pbVar3;
  string local_a0;
  undefined1 auStack_9f [7];
  undefined1 *local_98;
  char acStack_90 [144];
  
  lVar1 = (longlong)(int)this;
  cVar4 = Node::onStream((Node *)this,param_1,param_2);
  if (cVar4 == '\0') {
    uVar2 = 0;
  }
  else {
    cVar4 = (**(code **)(*(int *)param_2 + 0x70))
                      (param_2,param_1,lVar1 + 0x10,"Bink filename (without extension)",0);
    if (cVar4 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar4 = (**(code **)(*(int *)param_2 + 0x70))
                        (param_2,param_1,lVar1 + 0x14,"Background picture",0);
      if (cVar4 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar4 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x1c,"Fade time");
        if (cVar4 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar4 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x18,"Play",0);
          if (cVar4 == '\0') {
            uVar2 = 0;
          }
          else {
            if (this[0xa4] != (BfBinkNode)0x0) {
              Data::stringCopy(*(Data **)(this + 0x10),param_1,acStack_90,0x80);
              pbVar3 = (byte *)bf::Setup::getCurrentModPath(bf::setup);
              if (((ulonglong)*pbVar3 << 0x20) >> 0x27 == 0) {
                pbVar3 = pbVar3 + 1;
              }
              else {
                pbVar3 = *(byte **)(pbVar3 + 8);
              }
              ref2::formatString((char *)&local_a0,"../../%s%s",pbVar3,acStack_90);
              if (((ulonglong)(byte)local_a0 << 0x20) >> 0x27 == 0) {
                local_98 = auStack_9f;
              }
              (**(code **)(**(int **)(this + 0x10) + 0x44))(*(int **)(this + 0x10),param_1,local_98)
              ;
              this[0xa4] = (BfBinkNode)0x0;
              std::string::~string(&local_a0);
            }
            uVar2 = 1;
          }
        }
      }
    }
  }
  return uVar2;
}


