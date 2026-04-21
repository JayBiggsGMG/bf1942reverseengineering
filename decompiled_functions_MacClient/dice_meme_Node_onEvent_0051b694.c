/*
 * Program: Battlefield 1942
 * Function: dice::meme::Node::onEvent
 * Entry: 0051b694
 * Naming: semantic
 */


/* dice::meme::Node::onEvent(dice::meme::System&, dice::meme::Rectangle&, dice::meme::Mode&,
   dice::meme::EventData&) */

void __thiscall
dice::meme::Node::onEvent
          (Node *this,System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  switch(*(undefined4 *)param_4) {
  default:
    (**(code **)(*(int *)this + 0x70))(this,param_1,param_4);
    break;
  case 1:
    (**(code **)(*(int *)this + 0x78))();
    break;
  case 2:
    (**(code **)(*(int *)this + 0x7c))();
    break;
  case 3:
    (**(code **)(*(int *)this + 0x80))();
    break;
  case 4:
    (**(code **)(*(int *)this + 0x84))();
    break;
  case 7:
    (**(code **)(*(int *)this + 0xb8))();
    break;
  case 8:
    (**(code **)(*(int *)this + 0xbc))();
    break;
  case 9:
    (**(code **)(*(int *)this + 0x90))();
    break;
  case 10:
    (**(code **)(*(int *)this + 0x94))();
    break;
  case 0xb:
    (**(code **)(*(int *)this + 0x98))();
    break;
  case 0xc:
    (**(code **)(*(int *)this + 0x9c))();
    break;
  case 0xd:
    (**(code **)(*(int *)this + 0xa8))();
    break;
  case 0xe:
    (**(code **)(*(int *)this + 0xb4))();
    break;
  case 0xf:
    (**(code **)(*(int *)this + 0xa0))();
    break;
  case 0x10:
    (**(code **)(*(int *)this + 0xa4))();
    break;
  case 0x11:
    (**(code **)(*(int *)this + 0xac))();
    break;
  case 0x12:
    (**(code **)(*(int *)this + 0xb0))();
    break;
  case 0x14:
    (**(code **)(*(int *)this + 0xc4))();
    break;
  case 0x15:
    (**(code **)(*(int *)this + 0xc0))(this,param_1,param_2,param_3);
  }
  return;
}


