// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08514480


/* dice::bf::ai::(anonymous namespace)::ConsoleClass590::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass590::executeObjectMethod(ConsoleClass590 *this)

{
  undefined4 *puVar1;
  AITemplateControlInfo *this_00;
  Vec3 *pVVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(this + 0x20);
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_14 = puVar1[2];
    this[0xa0] = (ConsoleClass590)0x0;
    pVVar2 = (Vec3 *)&local_1c;
    this_00 = (AITemplateControlInfo *)
              getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
    AITemplateControlInfo::setCameraRelativeMinRotationDeg(this_00,pVVar2);
  }
  return 0;
}

