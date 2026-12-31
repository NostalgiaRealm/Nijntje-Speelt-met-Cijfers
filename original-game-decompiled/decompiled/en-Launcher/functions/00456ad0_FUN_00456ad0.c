
/* ==== FUN_00456ad0 @ 00456ad0 ==== 
 * signature: undefined __register FUN_00456ad0(void)
 * body: 00456ad0-00456b13
 */

void FUN_00456ad0(void)

{
  char cVar1;
  DWORD DVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  DVar2 = GetCurrentThreadId();
  if (DVar2 == *(DWORD *)PTR_DAT_00483bf0) {
    cVar1 = FUN_0041d3d4(0);
    if (cVar1 != '\0') {
      *(undefined1 *)(unaff_EBP + -5) = 0;
    }
  }
  if (*(char *)(unaff_EBP + -5) != '\0') {
    WaitMessage();
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00456b1b;
  uStack00000004 = 0x456b13;
  FUN_004041ec((int *)(unaff_EBP + -0x10),2);
  return;
}


