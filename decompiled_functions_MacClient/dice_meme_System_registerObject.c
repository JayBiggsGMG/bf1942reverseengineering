/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::registerObject
 * Entry: 0052efa4
 * Naming: semantic
 */


/* dice::meme::System::registerObject(dice::meme::Object*, char const*) */

Object * __thiscall dice::meme::System::registerObject(System *this,Object *param_1,char *param_2)

{
  int iVar2;
  char cVar4;
  undefined8 uVar1;
  int *piVar3;
  
  if (param_1 == (Object *)0x0) {
    printf((char *)this,"Meme: Error: Cannot register null pointers\r\n");
    param_1 = (Object *)0x0;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
    if (iVar2 == 0) {
      printf((char *)this,"Meme: Error: Cannot register objects without name\r\n");
      param_1 = (Object *)0x0;
    }
    else {
      cVar4 = (**(code **)(*(int *)param_1 + 0x2c))(param_1,this);
      if (cVar4 == '\0') {
        uVar1 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
        printf((char *)this,"Meme: Error: register onCreate returned false (%s %s)\r\n",uVar1,
               param_2);
        param_1 = (Object *)0x0;
      }
      else {
        cVar4 = (**(code **)(**(int **)(this + 0x38) + 0x2c))
                          (*(int **)(this + 0x38),this,param_1,param_2);
        if (cVar4 == '\0') {
          uVar1 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
          printf((char *)this,"Meme: Error: Adding named object to nodetree (%s %s)\r\n",uVar1,
                 param_2);
          param_1 = (Object *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1);
          (**(code **)(*piVar3 + 0x14))();
        }
      }
    }
  }
  return param_1;
}


