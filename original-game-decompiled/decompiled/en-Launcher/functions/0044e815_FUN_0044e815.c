
/* ==== FUN_0044e815 @ 0044e815 ==== 
 * signature: undefined __register FUN_0044e815(void)
 * body: 0044e815-0044e84c
 */

void FUN_0044e815(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x218) = 1;
  pcStack_8 = thunk_FUN_00403bcc;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_0044e3f4(*(int *)(unaff_EBP + -4));
  *in_FS_OFFSET = uStack_c;
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x218) = 0;
  return;
}


