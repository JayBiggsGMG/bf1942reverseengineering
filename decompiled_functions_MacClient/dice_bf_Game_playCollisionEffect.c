/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::playCollisionEffect
 * Entry: 00551474
 * Naming: semantic
 */


/* dice::bf::Game::playCollisionEffect(dice::ref2::Pos3, dice::ref2::world::IObjectTemplate const*,
   dice::ref2::Vec3, float, float) */

int * dice::bf::Game::playCollisionEffect
                (double param_1,double param_2,undefined8 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int *param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if ((*(char *)(setup + 0x2c2) == '\0') && (param_7 != (int *)0x0)) {
    uStack0000001c = param_4;
    uStack00000020 = param_5;
    uStack00000024 = param_6;
    uStack0000002c = param_8;
    uStack00000030 = param_9;
    uStack00000034 = param_10;
    piVar1 = (int *)(**(code **)(*param_7 + 0x2c))(param_7);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))(piVar1,&stack0x0000001c);
      if (piVar1 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
      }
      if ((piVar4 == (int *)0x0) || (piVar4[0x14] == 0)) {
        puVar2 = (undefined8 *)(**(code **)(*piVar1 + 0x38))(piVar1);
      }
      else {
        puVar2 = (undefined8 *)(**(code **)(*piVar4 + 0x6c))();
      }
      local_70 = *puVar2;
      local_68 = puVar2[1];
      local_50 = puVar2[4];
      local_48 = puVar2[5];
      local_40 = puVar2[6];
      local_38 = puVar2[7];
      _local_60 = CONCAT44(uStack0000002c,uStack00000030);
      _local_58 = CONCAT44(uStack00000034,(int)puVar2[3]);
      iVar3 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_60);
      if (iVar3 == 0) {
        iVar3 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_50);
        if (iVar3 == 0) {
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_70,
                     (BaseVector3 *)&local_60,(BaseVector3 *)&local_50);
          iVar3 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_70);
          if (iVar3 == 0) {
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_50,
                       (BaseVector3 *)&local_70,(BaseVector3 *)&local_60);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_50);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_60,
                       (BaseVector3 *)&local_50,(BaseVector3 *)&local_70);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_60);
          }
        }
      }
      if (piVar1 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
      }
      if ((piVar4 == (int *)0x0) || (piVar4[0x14] == 0)) {
        (**(code **)(*piVar1 + 0x3c))(piVar1,&local_70);
      }
      else {
        (**(code **)(*piVar4 + 0x70))(piVar4,&local_70);
      }
      (**(code **)(*piVar1 + 0xc))(piVar1);
      iVar3 = (**(code **)(*(int *)piVar1[0x13] + 0xc))();
      if (iVar3 == 0x9474) {
        piVar1[0x45] = (int)(float)param_1;
        piVar1[0x46] = (int)(float)param_2;
      }
      (**(code **)(*piVar1 + 0x94))(piVar1,0,0);
      return piVar1;
    }
  }
  return (int *)0x0;
}


