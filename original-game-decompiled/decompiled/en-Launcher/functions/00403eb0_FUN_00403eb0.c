
/* ==== FUN_00403eb0 @ 00403eb0 ==== 
 * signature: undefined __register FUN_00403eb0(void)
 * body: 00403eb0-00403ef5
 */

void FUN_00403eb0(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  if (DAT_00484640 != (int *)0x0) {
    iVar1 = *DAT_00484640;
    iVar5 = 0;
    iVar2 = DAT_00484640[1];
    pcStack_18 = thunk_FUN_00403918;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puVar4 = &stack0xfffffffc;
    if (0 < iVar1) {
      do {
        pcVar3 = *(code **)(iVar2 + iVar5 * 8);
        iVar5 = iVar5 + 1;
        DAT_00484644 = iVar5;
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)();
        }
        puVar4 = puStack_14;
      } while (iVar5 < iVar1);
    }
    puStack_14 = puVar4;
    *in_FS_OFFSET = uStack_1c;
    FUN_00403f0a();
    return;
  }
  return;
}


