
/* ==== FUN_0047d41c @ 0047d41c ==== 
 * signature: undefined __register FUN_0047d41c(void)
 * body: 0047d41c-0047d540
 */

void FUN_0047d41c(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  int in_stack_00000004;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  char *local_14;
  undefined4 *local_10;
  uint *local_c;
  char *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  local_c = (uint *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = (char *)0x0;
  piVar4 = (int *)(in_stack_00000004 + -4);
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  cVar1 = FUN_0047e65c(*piVar4);
  if (cVar1 != '\0') {
    FUN_00404260((int *)&local_8,*(int *)(*piVar4 + 0x14));
    iVar2 = FUN_004047cc(":",local_8);
    uVar5 = iVar2 == 0;
    if (0 < iVar2) {
      FUN_00404728((int *)&local_8,1,iVar2);
    }
    FUN_004046e8((int)local_8,1,1,(int *)&local_c);
    FUN_004045d4(local_c,(uint *)&DAT_0047d564);
    if (!(bool)uVar5) {
      FUN_004044d4((int *)&local_8,(undefined4 *)&DAT_0047d564,(undefined4 *)local_8);
    }
    FUN_004568c8(*(undefined4 *)PTR_DAT_00483a70,(int *)&local_14);
    FUN_00408e04(local_14,(int *)&local_10);
    FUN_004044d4((int *)&local_8,local_10,(undefined4 *)local_8);
    do {
      iVar2 = FUN_0047e4d0(*piVar4,local_8,(undefined *)0x0);
      if (iVar2 == 1) {
        iVar3 = FUN_0042ba94((uint *)
                             "The installer for the application you have selected could not be found.  If you have removed the disc from the drive please insert it again and click Retry."
                             ,1,0x28,0);
        if (iVar3 != 4) {
          iVar2 = 3;
        }
      }
    } while (iVar2 == 1);
    if (iVar2 == 2) {
      FUN_0042ba94((uint *)
                   "There was an unexpected error launching the installer for the application you have selected."
                   ,1,4,0);
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0047d548;
  pcStack_24 = (code *)0x47d540;
  FUN_004041ec((int *)&local_14,4);
  return;
}


