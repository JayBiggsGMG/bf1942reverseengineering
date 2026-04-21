/*
 * Program: Battlefield 1942
 * Function: FUN_007a3ea4
 * Entry: 007a3ea4
 * Naming: address-based
 */


void FUN_007a3ea4(void)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  section *psVar4;
  int iVar5;
  ulonglong uVar6;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  
  FUN_007a3d9c();
  uVar1 = __dyld_image_count();
  uVar6 = 0;
  while( true ) {
    if ((uVar1 & 0xffffffff) <= (uVar6 & 0xffffffff)) break;
    lVar2 = __dyld_get_image_header(uVar6);
    if (lVar2 != 0) {
      iVar3 = __dyld_get_image_vmaddr_slide(uVar6);
      psVar4 = _getsectbynamefromheader((mach_header *)lVar2,"__DATA","__mwexceptionidx");
      if (psVar4 != (section *)0x0) {
        local_40 = psVar4->addr + iVar3;
        local_3c = psVar4->addr + psVar4->size + iVar3;
        iVar5 = FUN_007a3f84(lVar2,"__TEXT");
        local_38 = *(int *)(iVar5 + 0x18) + iVar3;
        local_34 = local_38 + *(int *)(iVar5 + 0x1c);
        local_30 = 2;
        FUN_007a3a60(&local_40);
      }
    }
    uVar6 = uVar6 + 1;
  }
  FUN_007a3cc8();
  return;
}


