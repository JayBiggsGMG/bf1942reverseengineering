/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVerticalScrollExNode::onStream
 * Entry: 005ef310
 * Naming: semantic
 */


/* dice::meme::BfVerticalScrollExNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfVerticalScrollExNode::onStream
          (BfVerticalScrollExNode *this,System *param_1,Stream *param_2)

{
  longlong lVar1;
  char cVar3;
  undefined8 uVar2;
  int local_20 [8];
  
  lVar1 = (longlong)(int)this;
  cVar3 = Node::onStream((Node *)this,param_1,param_2);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    local_20[0] = m_version;
    cVar3 = (**(code **)(*(int *)param_2 + 0x40))(param_2,local_20,"Version <do not edit>");
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else if (local_20[0] == m_version) {
      cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 8,"Text",0);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x80))(param_2,param_1,lVar1 + 0x20,"Style",0);
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0xc,"Scroll speed");
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          else {
            cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                              (param_2,param_1,lVar1 + 0x10,"Scroll speed multiplier",0);
            if (cVar3 == '\0') {
              uVar2 = 0;
            }
            else {
              uVar2 = (**(code **)(*(int *)param_2 + 0x70))
                                (param_2,param_1,lVar1 + 0x14,"Restart toggle",0);
            }
          }
        }
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


