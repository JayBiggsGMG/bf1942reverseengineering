/*
 * Program: Battlefield 1942
 * Function: dice::meme::Object::save
 * Entry: 0052d674
 * Naming: semantic
 */


/* dice::meme::Object::save(dice::meme::System&, dice::meme::Object*&, dice::meme::OStream&) */

bool dice::meme::Object::save(System *param_1,Object **param_2,OStream *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  char cVar5;
  int iVar4;
  undefined8 uVar3;
  int local_130 [2];
  char local_128 [296];
  
  uVar2 = (**(code **)(*(int *)param_3 + 0x98))(param_3);
  local_130[0] = 0;
  cVar5 = (**(code **)(*(int *)param_3 + 0x30))(param_3,local_130,"Ulong");
  if (cVar5 == '\0') {
    return false;
  }
  if (*param_2 == (Object *)0x0) {
    cVar5 = (**(code **)(*(int *)param_3 + 0xa0))(param_3,param_1,0,"Object name");
    if (cVar5 == '\0') {
      return false;
    }
    cVar5 = (**(code **)(*(int *)param_3 + 0xa0))(param_3,param_1,0,"Class name");
    if (cVar5 == '\0') {
      return false;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x54))
              (*(int **)(param_1 + 0x38),*param_2,local_128,0x100);
    cVar5 = (**(code **)(*(int *)param_3 + 0xa0))(param_3,param_1,local_128,"Object name");
    if (cVar5 == '\0') {
      return false;
    }
    if ((local_128[0] == '\0') || (cVar5 = (**(code **)(*(int *)*param_2 + 0x24))(), cVar5 == '\0'))
    {
      iVar4 = (**(code **)(*(int *)*param_2 + 8))();
      uVar1 = *(uint *)(iVar4 + 8);
      cVar5 = (**(code **)(*(int *)param_3 + 0xa0))(param_3,param_1,(ulonglong)uVar1,"Class name");
      if (cVar5 == '\0') {
        return false;
      }
      cVar5 = (**(code **)(*(int *)*param_2 + 0x3c))(*param_2,param_1,param_3);
      if (cVar5 == '\0') {
        System::printf((char *)param_1,"Meme: Error: Writing to ostream \"%s\"\r\n",(ulonglong)uVar1
                      );
        return false;
      }
    }
    else {
      cVar5 = (**(code **)(*(int *)param_3 + 0xa0))(param_3,param_1,0,"Class name");
      if (cVar5 == '\0') {
        return false;
      }
    }
  }
  uVar3 = (**(code **)(*(int *)param_3 + 0x98))(param_3);
  (**(code **)(*(int *)param_3 + 0x9c))(param_3,uVar2);
  local_130[0] = (int)uVar3 - (int)uVar2;
  cVar5 = (**(code **)(*(int *)param_3 + 0x30))(param_3,local_130,"Ulong");
  if (cVar5 != '\0') {
    (**(code **)(*(int *)param_3 + 0x9c))(param_3,uVar3);
  }
  return cVar5 != '\0';
}


