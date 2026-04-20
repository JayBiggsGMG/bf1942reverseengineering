/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNode::onStream
 * Entry: 005eff24
 * Naming: semantic
 */


/* dice::meme::BfEditNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfEditNode::onStream(BfEditNode *this,System *param_1,Stream *param_2)

{
  longlong lVar1;
  char cVar3;
  undefined8 uVar2;
  BfEditNode *local_20;
  undefined1 auStack_1c [4];
  int local_18 [6];
  
  lVar1 = (longlong)(int)this;
  cVar3 = Node::onStream((Node *)this,param_1,param_2);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    cVar3 = (**(code **)(*(int *)param_2 + 0x54))(param_2,param_1,lVar1 + 0x14,"Font");
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0xc,"String",0);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x40))
                          (param_2,lVar1 + 0x18,"Max characters(-1 = no limit)");
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar3 = (**(code **)(*(int *)param_2 + 0x6c))
                            (param_2,param_1,lVar1 + 0x10,"Select action",0);
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          else {
            uVar2 = BfEditData::absoluteClass();
            cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                              (param_2,param_1,lVar1 + 8,"Editbox data",uVar2);
            if (cVar3 == '\0') {
              uVar2 = 0;
            }
            else {
              if (*(int *)(this + 8) != 0) {
                *(BfEditNode **)(*(int *)(this + 8) + 0x14) = this;
                local_18[0] = *(uint *)(this + 8) + 0xc;
                local_20 = this;
                std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                          (auStack_1c,(ulonglong)*(uint *)(this + 8) + 8,local_18,&local_20);
              }
              cVar3 = (**(code **)(*(int *)param_2 + 0x3c))(param_2,lVar1 + 0x28,"Focus");
              if (cVar3 == '\0') {
                uVar2 = 0;
              }
              else {
                uVar2 = 1;
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}


