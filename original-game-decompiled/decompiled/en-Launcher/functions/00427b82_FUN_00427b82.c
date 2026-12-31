
/* ==== FUN_00427b82 @ 00427b82 ==== 
 * signature: undefined __register FUN_00427b82(void)
 * body: 00427b82-00427b98
 */

void FUN_00427b82(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  piVar1 = *(int **)(*(int *)(unaff_EBP + -0xc) + 4);
  if (piVar1 != (int *)0x0) {
    FUN_00403478(piVar1);
  }
  FUN_004026fc(*(int *)(unaff_EBP + -8));
  iVar2 = *(int *)(*(int *)(unaff_EBP + -4) + 4);
  if (iVar2 == 0) {
    return;
  }
  *(int *)(unaff_EBP + -8) = iVar2;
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


