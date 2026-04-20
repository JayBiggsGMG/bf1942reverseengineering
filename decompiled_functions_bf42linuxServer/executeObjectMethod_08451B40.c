// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08451B40


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass216::executeObjectMethod() */

ConsoleClass216 * __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass216::executeObjectMethod(ConsoleClass216 *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  IObjectTemplate *pIVar4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = *(int *)(this + 0x1c);
  if (iVar1 == 0) {
    this[0xa0] = (ConsoleClass216)0x1;
    pIVar4 = (IObjectTemplate *)
             (**(code **)(*world::objectTemplateManager + 0x40))(world::objectTemplateManager);
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        puVar2 = *(undefined4 **)(this + 0x24);
        pIVar4 = (IObjectTemplate *)**(undefined4 **)(this + 0x20);
        local_1c = *puVar2;
        local_18 = puVar2[1];
        local_14 = puVar2[2];
        this[0xa0] = (ConsoleClass216)0x1;
        uVar3 = ObjectTemplateAdm::createObject
                          ((ObjectTemplateAdm *)objectTemplateAdm,pIVar4,(Pos3 *)&local_1c);
      }
      else {
        if (iVar1 != 3) {
          return (ConsoleClass216 *)0x0;
        }
        puVar2 = *(undefined4 **)(this + 0x24);
        pIVar4 = (IObjectTemplate *)**(undefined4 **)(this + 0x20);
        local_1c = *puVar2;
        local_18 = puVar2[1];
        local_14 = puVar2[2];
        puVar2 = *(undefined4 **)(this + 0x28);
        local_2c = *puVar2;
        local_28 = puVar2[1];
        local_24 = puVar2[2];
        this[0xa0] = (ConsoleClass216)0x1;
        uVar3 = ObjectTemplateAdm::createObject
                          ((ObjectTemplateAdm *)objectTemplateAdm,pIVar4,(Pos3 *)&local_1c,
                           (Vec3 *)&local_2c);
      }
      goto LAB_08451bb8;
    }
    pIVar4 = (IObjectTemplate *)**(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass216)0x1;
  }
  uVar3 = ObjectTemplateAdm::createObject((ObjectTemplateAdm *)objectTemplateAdm,pIVar4);
LAB_08451bb8:
  *(undefined4 *)(this + 0xa4) = uVar3;
  return this + 0xa4;
}

