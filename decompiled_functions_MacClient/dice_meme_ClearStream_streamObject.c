/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClearStream::streamObject
 * Entry: 00525fe4
 * Naming: semantic
 */


/* dice::meme::ClearStream::streamObject(dice::meme::System&, dice::meme::Object*&, char const*,
   dice::meme::RuntimeClass*) */

undefined8
dice::meme::ClearStream::streamObject
          (System *param_1,Object **param_2,char *param_3,RuntimeClass *param_4)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  int *local_20;
  int *local_1c [7];
  
  local_1c[0] = *(int **)param_3;
  if (local_1c[0] == (int *)0x0) {
    uVar2 = 1;
  }
  else if (param_1[4] == (System)0x0) {
    param_3[0] = '\0';
    param_3[1] = '\0';
    param_3[2] = '\0';
    param_3[3] = '\0';
    iVar3 = (**(code **)(*local_1c[0] + 0x1c))();
    if (iVar3 == 0) {
      cVar4 = (**(code **)(*local_1c[0] + 0x30))(local_1c[0],param_2,param_1);
      if (cVar4 == '\0') {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*(int *)param_1 + 0x90))(param_1,local_1c);
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    iVar3 = (**(code **)(*local_1c[0] + 0x1c))(local_1c[0]);
    if (iVar3 == 0) {
      local_20 = *(int **)param_3;
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      cVar4 = (**(code **)(*local_20 + 0x30))(local_20,param_2,param_1);
      if (cVar4 == '\0') {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*(int *)param_1 + 0x90))(param_1,&local_20);
      }
    }
    else {
      piVar1 = *(int **)param_3;
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      cVar4 = (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_1);
      if (cVar4 == '\0') {
        uVar2 = 0;
      }
      else {
        *(int **)param_3 = piVar1;
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


