/*
 * Program: Battlefield 1942
 * Function: dice::meme::Stream::streamNode
 * Entry: 00528cf4
 * Naming: semantic
 */


/* dice::meme::Stream::streamNode(dice::meme::System&, dice::meme::Node*&, char const*,
   dice::meme::RuntimeClass*) */

void __thiscall
dice::meme::Stream::streamNode
          (Stream *this,System *param_1,Node **param_2,char *param_3,RuntimeClass *param_4)

{
  undefined8 uVar1;
  
  if (param_4 == (RuntimeClass *)0x0) {
    uVar1 = Node::absoluteClass();
    (**(code **)(*(int *)this + 100))(this,param_1,param_2,param_3,uVar1);
  }
  else {
    (**(code **)(*(int *)this + 100))();
  }
  return;
}


