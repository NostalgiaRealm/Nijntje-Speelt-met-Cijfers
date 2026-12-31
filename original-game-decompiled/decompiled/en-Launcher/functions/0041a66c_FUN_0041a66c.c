
/* ==== FUN_0041a66c @ 0041a66c ==== 
 * signature: undefined __register FUN_0041a66c(void)
 * body: 0041a66c-0041a6b6
 */

void FUN_0041a66c(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBP;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  iVar3 = *(int *)(*(int *)(unaff_EBP + -4) + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      piVar1 = (int *)FUN_00417a10(*(undefined4 **)(unaff_EBP + -4),iVar4);
      uVar2 = FUN_00403604(piVar1,(int)&PTR_FUN_00416328);
      if ((char)uVar2 != '\0') {
        *(ushort *)(piVar1 + 7) = *(ushort *)(piVar1 + 7) & 0xff7f;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x41a6be;
  uStack00000004 = 0x41a6b6;
  FUN_00403478(*(int **)(unaff_EBP + -4));
  return;
}


