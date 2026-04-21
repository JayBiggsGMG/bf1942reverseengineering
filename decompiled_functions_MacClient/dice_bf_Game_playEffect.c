/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::playEffect
 * Entry: 005511a0
 * Naming: semantic
 */


/* dice::bf::Game::playEffect(dice::ref2::Pos3, dice::ref2::world::IObjectTemplate const*,
   dice::ref2::Vec3) */

int * dice::bf::Game::playEffect
                (undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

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
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if ((*(char *)(setup + 0x2c2) == '\0') && (param_5 != (int *)0x0)) {
    uStack0000001c = param_2;
    uStack00000020 = param_3;
    uStack00000024 = param_4;
    uStack0000002c = param_6;
    uStack00000030 = param_7;
    uStack00000034 = param_8;
    piVar1 = (int *)(**(code **)(*param_5 + 0x2c))(param_5);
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
      local_50 = *puVar2;
      local_48 = puVar2[1];
      local_30 = puVar2[4];
      local_28 = puVar2[5];
      local_20 = puVar2[6];
      local_18 = puVar2[7];
      _local_40 = CONCAT44(uStack0000002c,uStack00000030);
      _local_38 = CONCAT44(uStack00000034,(int)puVar2[3]);
      iVar3 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_40);
      if (iVar3 == 0) {
        iVar3 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_30);
        if (iVar3 == 0) {
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_50,
                     (BaseVector3 *)&local_40,(BaseVector3 *)&local_30);
          iVar3 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_50);
          if (iVar3 == 0) {
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_30,
                       (BaseVector3 *)&local_50,(BaseVector3 *)&local_40);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_30);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_40,
                       (BaseVector3 *)&local_30,(BaseVector3 *)&local_50);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_40);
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
        (**(code **)(*piVar1 + 0x3c))(piVar1,&local_50);
      }
      else {
        (**(code **)(*piVar4 + 0x70))(piVar4,&local_50);
      }
      (**(code **)(*piVar1 + 0xc))(piVar1);
      (**(code **)(*piVar1 + 0x94))(piVar1,0,0);
      return piVar1;
    }
  }
  return (int *)0x0;
}


