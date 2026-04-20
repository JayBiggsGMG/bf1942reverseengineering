/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectMobile::AIObjectMobile
 * Entry: 0065a9f4
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectMobile::AIObjectMobile(dice::bf::ai::AIObject*,
   dice::bf::ai::AITemplateMobile*) */

void __thiscall
dice::bf::ai::AIObjectMobile::AIObjectMobile
          (AIObjectMobile *this,AIObject *param_1,AITemplateMobile *param_2)

{
  undefined4 *puVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(undefined ***)this = &PTR__AIObjectPlugIn_009723dc;
  *(AIObject **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__AIObjectMobile_009429d8;
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x10) = 0.0;
  *(AITemplateMobile **)(this + 0x14) = param_2;
  this[0x2c] = (AIObjectMobile)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  puVar1 = operator_new(8);
  if (puVar1 == (undefined4 *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  else {
    *puVar1 = &PTR_handleEvent_00972438;
    puVar1[1] = this;
  }
  *(undefined4 **)(this + 0x1c) = puVar1;
  return;
}


