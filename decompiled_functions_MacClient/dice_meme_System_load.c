/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::load
 * Entry: 0052f17c
 * Naming: semantic
 */


/* dice::meme::System::load(char const*, char const*) */

bool __thiscall dice::meme::System::load(System *this,char *param_1,char *param_2)

{
  longlong lVar1;
  int iVar2;
  char cVar4;
  Node *pNVar3;
  char cVar5;
  Object *local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined **local_98 [2];
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined **local_68 [2];
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined **local_38 [2];
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  lVar1 = (longlong)(int)this;
  if (param_2 != (char *)0x0) {
    iVar2 = (**(code **)(*(int *)this + 0x60))(lVar1,param_2);
    *(int *)(this + 0x50) = iVar2;
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*(int *)this + 100))(lVar1,param_2);
      *(int *)(this + 0x54) = iVar2;
      if (iVar2 == 0) {
        printf((char *)this,"Meme: Cannot create cache file \'%s\', using standard reading\r\n",
               param_2);
      }
      else {
        printf((char *)this,"Meme: Creating cache file \'%s\'\r\n",param_2);
      }
    }
    else {
      printf((char *)this,"Meme: Using cache file \'%s\' for loading\r\n",param_2);
    }
  }
  local_b0 = (Object *)0x0;
  cVar4 = Object::loadNewStream(this,&local_b0,param_1);
  if (*(int *)(this + 0x20) == 0) {
    pNVar3 = classCast<dice::meme::Node,dice::meme::Object>(local_b0);
    *(Node **)(this + 0x20) = pNVar3;
    if (pNVar3 != (Node *)0x0) {
      local_ac = 0x11;
      local_a8 = 0;
      local_a4 = 0.0;
      local_a0 = 0.0;
      local_9c = 0.0;
      Iterator::Iterator((Iterator *)local_98,0);
      local_98[0] = &PTR_iterate_009338d8;
      local_90 = local_ac;
      local_8c = local_a8;
      local_88 = local_a4;
      local_84 = local_a0;
      local_80 = local_9c;
      (*(code *)PTR_iterate_009338d8)(local_98,lVar1,lVar1 + 0x20,lVar1 + 4,lVar1 + 0x2c);
      local_7c = 0xd;
      local_78 = 0;
      local_74 = 0.0;
      local_70 = 0.0;
      local_6c = 0.0;
      Iterator::Iterator((Iterator *)local_68,0);
      local_60 = local_7c;
      local_68[0] = &PTR_iterate_009338d8;
      local_5c = local_78;
      local_58 = local_74;
      local_54 = local_70;
      local_50 = local_6c;
      (*(code *)PTR_iterate_009338d8)(local_68,lVar1,lVar1 + 0x20,lVar1 + 4,lVar1 + 0x2c);
      local_4c = 0xe;
      local_48 = 0;
      local_44 = 0.0;
      local_40 = 0.0;
      local_3c = 0.0;
      Iterator::Iterator((Iterator *)local_38,0);
      local_30 = local_4c;
      local_38[0] = &PTR_iterate_009338d8;
      local_2c = local_48;
      local_28 = local_44;
      local_24 = local_40;
      local_20 = local_3c;
      (*(code *)PTR_iterate_009338d8)(local_38,lVar1,lVar1 + 0x20,lVar1 + 4,lVar1 + 0x2c);
    }
  }
  cVar5 = (**(code **)(*(int *)this + 0x50))(0,lVar1);
  if (*(int **)(this + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x50) + 4))();
  }
  if (*(int **)(this + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x54) + 4))();
  }
  return cVar5 != '\0' && cVar4 != '\0';
}


