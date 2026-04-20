// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820DB60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass207::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass207::executeObjectMethod
          (ConsoleClass207 *this)

{
  undefined4 *puVar1;
  LightTemplate *this_00;
  Vec3 *pVVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(this + 0x20);
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_14 = puVar1[2];
    this[0xa0] = (ConsoleClass207)0x0;
    pVVar2 = (Vec3 *)&local_1c;
    this_00 = (LightTemplate *)getActiveTemplate(CID_LightTemplate);
    LightTemplate::setAmbient(this_00,pVVar2);
  }
  return 0;
}

