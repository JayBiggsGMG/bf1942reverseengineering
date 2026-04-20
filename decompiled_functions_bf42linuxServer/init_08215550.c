// Original: init
// Cleaned: init
// Address: 0x08215550


/* dice::ref2::world::WheelTrackDB::init() */

int __thiscall dice::ref2::world::WheelTrackDB::init(WheelTrackDB *this,EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  WheelTrackTemplate *this_00;
  SkidMarkTemplate *this_01;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  allocator *paVar4;
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  this_00 = operator_new(0x138);
  WheelTrackTemplate::WheelTrackTemplate(this_00);
  *(WheelTrackTemplate **)this = this_00;
  this_01 = operator_new(0x2c0);
  iVar2 = geom::SkidMarkTemplate::SkidMarkTemplate(this_01);
  piVar1 = *(int **)(this + 4);
  uVar3 = extraout_ECX;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(this + 4) = 0;
    uVar3 = extraout_ECX_01;
  }
  *(SkidMarkTemplate **)(this + 4) = this_01;
  if (this_01 != (SkidMarkTemplate *)0x0) {
    paVar4 = local_3c;
    std::string::string((string *)local_2c,"tracksBump",paVar4);
    (**(code **)(**(int **)(this + 4) + 0x20))(*(int **)(this + 4),local_2c,paVar4,uVar3);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      iVar2 = extraout_ECX_00;
    }
    paVar4 = local_3c;
    std::string::string((string *)local_4c,"tracks",paVar4);
    (**(code **)(**(int **)(this + 4) + 0x1c))(*(int **)(this + 4),(string *)local_4c,paVar4,iVar2);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      iVar2 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
  }
  if ((*(int *)this != 0) && (*(int *)(this + 4) != 0)) {
    iVar2 = CONCAT31((int3)((uint)iVar2 >> 8),this[0xd]);
    this[0xc] = this[0xd];
  }
  return iVar2;
}

