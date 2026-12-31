
/* ==== FUN_00427b99 @ 00427b99 ==== 
 * signature: undefined __register FUN_00427b99(void)
 * body: 00427b99-00427ba6
 */

void FUN_00427b99(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = *(int *)(*(int *)(unaff_EBP + -4) + 4);
  if (iVar1 == 0) {
    return;
  }
  *(int *)(unaff_EBP + -8) = iVar1;
  *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(unaff_EBP + -8);
  FUN_00427964(*(int *)(unaff_EBP + -4));
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 4) = **(undefined4 **)(unaff_EBP + -0xc);
  *in_FS_OFFSET = uStack_c;
  uStack_8 = 0x427b7a;
  FUN_00427970(*(int *)(unaff_EBP + -4));
  return;
}


