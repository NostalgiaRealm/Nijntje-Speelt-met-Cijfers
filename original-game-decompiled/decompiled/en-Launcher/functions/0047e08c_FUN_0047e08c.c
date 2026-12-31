
/* ==== FUN_0047e08c @ 0047e08c ==== 
 * signature: undefined __register FUN_0047e08c(int param_1)
 * body: 0047e08c-0047e314
 */

void FUN_0047e08c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint *unaff_EBX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  uint **ppuVar5;
  uint *puVar6;
  uint *local_2c;
  code *local_28;
  code *local_24;
  uint *local_20;
  code *local_1c;
  undefined1 *local_18;
  undefined4 *local_10;
  byte *local_c;
  int local_8;
  
  local_18 = &stack0xfffffffc;
  local_10 = (undefined4 *)0x5;
  do {
    local_10 = (undefined4 *)((int)local_10 + -1);
  } while (local_10 != (undefined4 *)0x0);
  local_1c = thunk_FUN_00403bcc;
  local_20 = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_20;
  local_24 = (code *)0x47e0b5;
  local_8 = param_1;
  FUN_0047d404();
  local_28 = thunk_FUN_00403bcc;
  local_2c = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_2c;
  uVar4 = *(char *)(local_8 + 0x20) == '\0';
  if ((bool)uVar4) {
    ppuVar5 = &local_20;
    local_24 = (code *)&stack0xfffffffc;
    FUN_00408258(*(byte **)(local_8 + 0xc),(int *)&local_24);
    FUN_004046e8((int)local_24,1,0xb,(int *)ppuVar5);
    FUN_004045d4(local_20,(uint *)"START MENU:");
    if ((bool)uVar4) {
      FUN_004046e8(*(int *)(local_8 + 0xc),0xc,0x7fffffff,(int *)&local_28);
      cVar1 = FUN_0047eb70(local_8,(byte *)local_28);
      if (cVar1 == '\0') {
        FUN_0047d41c();
      }
      if (*(char *)(local_8 + 8) != '\0') {
        FUN_0047d338(local_8);
      }
      FUN_00403cb0();
      FUN_0047e31c();
      return;
    }
    cVar1 = FUN_0047e65c(local_8);
    if (cVar1 == '\0') {
      FUN_00403cb0();
      FUN_0047e31c();
      return;
    }
    cVar1 = FUN_0047e72c(local_8,(int *)&local_10);
    if (cVar1 == '\0') {
      FUN_0042ba94((uint *)
                   "No appropriate value has been assigned to the \"CDNumber\" variable, application could not be launched"
                   ,1,4,0);
    }
    else {
      FUN_0047e790(local_8,local_10,(int *)&local_c);
      uVar4 = local_c == (byte *)0x0;
      if (!(bool)uVar4) {
        FUN_00408258(*(byte **)(local_8 + 0x18),(int *)&local_2c);
        puVar6 = local_2c;
        FUN_00408258(local_c,(int *)&stack0xffffffd0);
        FUN_004045d4(puVar6,puVar6);
        if ((bool)uVar4) {
          FUN_0047dec4(local_c,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
          goto LAB_0047e302;
        }
      }
      FUN_0047da1c();
    }
  }
  else {
    local_24 = (code *)&stack0xfffffffc;
    cVar1 = FUN_0047e65c(local_8);
    if (cVar1 == '\0') {
      FUN_00403cb0();
      FUN_0047e31c();
      return;
    }
    FUN_00404260((int *)&local_c,*(int *)(local_8 + 0x10));
    iVar2 = FUN_004047cc(":",(char *)local_c);
    uVar4 = iVar2 == 0;
    if (!(bool)uVar4) {
      FUN_00404728((int *)&local_c,1,iVar2);
    }
    FUN_004046e8((int)local_c,1,1,(int *)&stack0xffffffec);
    FUN_004045d4(unaff_EBX,(uint *)&DAT_0047e358);
    if ((bool)uVar4) {
      FUN_00404728((int *)&local_c,1,1);
    }
    FUN_004568c8(*(undefined4 *)PTR_DAT_00483a70,(int *)&local_1c);
    FUN_00408e04((char *)local_1c,(int *)&local_18);
    FUN_00404548((int *)&local_c,3);
    do {
      iVar2 = FUN_0047e4d0(local_8,local_c,*(undefined **)(local_8 + 0x28));
      if (iVar2 == 1) {
        iVar3 = FUN_0042ba94((uint *)
                             "The application you have selected could not be found.  If you have removed the disc from the drive please insert it again and click Retry."
                             ,1,0x28,0);
        if (iVar3 != 4) {
          iVar2 = 3;
        }
      }
    } while (iVar2 == 1);
    if (iVar2 == 2) {
      FUN_0042ba94((uint *)
                   "There was an unexpected error accessing the application you have selected.",1,4,
                   0);
    }
    if ((iVar2 == 0) && (*(char *)(local_8 + 8) != '\0')) {
      FUN_0047d338(local_8);
    }
  }
LAB_0047e302:
  *in_FS_OFFSET = local_2c;
  local_24 = FUN_0047e31c;
  local_28 = (code *)0x47e314;
  FUN_0047d410();
  return;
}


