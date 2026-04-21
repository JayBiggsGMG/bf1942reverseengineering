/*
 * Program: Battlefield 1942
 * Function: dice::meme::Object::load
 * Entry: 0052d2fc
 * Naming: semantic
 */


/* dice::meme::Object::load(dice::meme::System&, dice::meme::Object*&, dice::meme::IStream&) */

undefined8 dice::meme::Object::load(System *param_1,Object **param_2,IStream *param_3)

{
  longlong lVar1;
  char cVar8;
  Object *pOVar4;
  RuntimeClass *pRVar5;
  RuntimeClass *pRVar6;
  int *piVar7;
  ulonglong uVar2;
  longlong lVar3;
  uint local_f0 [2];
  char local_e8 [64];
  char local_a8 [168];
  
  clear(param_1,param_2);
  lVar1 = (**(code **)(*(int *)param_3 + 0x9c))(param_3);
  cVar8 = (**(code **)(*(int *)param_3 + 0x30))(param_3,local_f0,"Ulong");
  if (cVar8 == '\0') {
    return 0;
  }
  cVar8 = (**(code **)(*(int *)param_3 + 0xa4))(param_3,param_1,local_a8,0x80,"Object name");
  if (cVar8 == '\0') {
    return 0;
  }
  cVar8 = (**(code **)(*(int *)param_3 + 0xa4))(param_3,param_1,local_e8,0x40,"Class name");
  if (cVar8 == '\0') {
    return 0;
  }
  if (local_a8[0] == '\0') {
    pRVar5 = (RuntimeClass *)RuntimeClass::findClass(local_e8);
    if ((local_e8[0] != '\0') && (pRVar5 == (RuntimeClass *)0x0)) {
      System::printf((char *)param_1,"Meme: Error: Loading: Unknown class: %s\r\n",local_e8);
    }
    if (pRVar5 != (RuntimeClass *)0x0) {
      pRVar6 = (RuntimeClass *)absoluteClass();
      cVar8 = RuntimeClass::is(pRVar5,pRVar6);
      if (cVar8 != '\0') {
        pOVar4 = (Object *)(**(code **)(*(int *)pRVar5 + 0xc))(pRVar5);
        *param_2 = pOVar4;
        cVar8 = (**(code **)(*(int *)pOVar4 + 0x38))(pOVar4,param_1,param_3);
        if (cVar8 == '\0') {
          System::printf((char *)param_1,"Meme: Error: Reading from istream \"%s\"\r\n",local_e8);
          return 0;
        }
        piVar7 = (int *)(**(code **)(*(int *)*param_2 + 8))();
        (**(code **)(*piVar7 + 0x14))();
        uVar2 = (**(code **)(*(int *)param_3 + 0x9c))(param_3);
        if ((lVar1 + (ulonglong)local_f0[0] & 0xffffffff) != (uVar2 & 0xffffffff)) {
          System::printf((char *)param_1,"Meme: Warning: Reading differs from saved file \"%s\"\r\n"
                         ,local_e8);
        }
      }
    }
    goto LAB_0052d624;
  }
  pOVar4 = (Object *)System::findNamedObject(param_1,local_a8);
  *param_2 = pOVar4;
  if (pOVar4 != (Object *)0x0) goto LAB_0052d624;
  if (local_e8[0] == '\0') {
    loadNewStream(param_1,param_2,local_a8);
    goto LAB_0052d624;
  }
  pRVar5 = (RuntimeClass *)RuntimeClass::findClass(local_e8);
  if (pRVar5 == (RuntimeClass *)0x0) {
LAB_0052d4bc:
    System::printf((char *)param_1,"Meme: Error: Loading: Unknown class: %s\r\n",local_e8);
  }
  else {
    pRVar6 = (RuntimeClass *)absoluteClass();
    cVar8 = RuntimeClass::is(pRVar5,pRVar6);
    if (cVar8 == '\0') goto LAB_0052d4bc;
    pOVar4 = (Object *)(**(code **)(*(int *)pRVar5 + 0xc))(pRVar5);
    *param_2 = pOVar4;
    System::setObjectName(param_1,pOVar4,local_a8);
    cVar8 = (**(code **)(*(int *)*param_2 + 0x38))(*param_2,param_1,param_3);
    if (cVar8 == '\0') {
      System::printf((char *)param_1,"Meme: Error reading from istream \"%s\"\r\n",local_e8);
    }
    piVar7 = (int *)(**(code **)(*(int *)*param_2 + 8))();
    (**(code **)(*piVar7 + 0x14))();
  }
  uVar2 = (**(code **)(*(int *)param_3 + 0x9c))(param_3);
  if ((lVar1 + (ulonglong)local_f0[0] & 0xffffffff) != (uVar2 & 0xffffffff)) {
    System::printf((char *)param_1,"Meme: Warning: reading differs from saved file \"%s\"\r\n",
                   local_e8);
  }
LAB_0052d624:
  lVar3 = (**(code **)(*(int *)param_3 + 0x9c))(param_3);
  (**(code **)(*(int *)param_3 + 0x94))(param_3,(lVar1 + (ulonglong)local_f0[0]) - lVar3);
  return 1;
}


