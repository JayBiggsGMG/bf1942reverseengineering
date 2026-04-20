/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::addMouseRight
 * Entry: 001da214
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::addMouseRight(__bool8,
   dice::ref2::tool::ObjectEditor2::Modifier, dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::ObjectEditor2::addMouseRight
          (ObjectEditor2 *this,undefined1 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined4 local_10;
  
  this[0x60] = (ObjectEditor2)0x0;
  local_10 = CONCAT13(param_2,local_10._1_3_);
  (**(code **)(**(int **)(this + 0x38) + 0x18))
            (*(int **)(this + 0x38),local_10,param_3,this + 0x68,this + 0x14,param_4);
  return;
}


