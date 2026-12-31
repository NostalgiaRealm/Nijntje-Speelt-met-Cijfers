
/* ==== FUN_00423b1c @ 00423b1c ==== 
 * signature: undefined __register FUN_00423b1c(void)
 * body: 00423b1c-00423b82
 */

void FUN_00423b1c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined2 extraout_var;
  int *unaff_EBX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_00403478((int *)unaff_EBX[3]);
  unaff_EBX[3] = *(int *)(unaff_EBP + -4);
  uVar2 = extraout_ECX;
  if (*(int *)(unaff_EBP + -4) != 0) {
    iVar1 = *(int *)(unaff_EBP + -4);
    *(int **)(iVar1 + 0x14) = unaff_EBX;
    uVar2 = FUN_0040368c(unaff_EBX,CONCAT22(extraout_var,0xfffd));
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    iVar1 = *(int *)(unaff_EBP + -4);
    *(int **)(iVar1 + 0x1c) = unaff_EBX;
    uVar2 = FUN_0040368c(unaff_EBX,CONCAT22((short)((uint)uVar2 >> 0x10),0xfffc));
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    uVar2 = extraout_ECX_00;
  }
  FUN_00403674(unaff_EBX,unaff_EBX,uVar2);
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00423b8a;
  uStack00000004 = 0x423b82;
  FUN_004041c8((int *)(unaff_EBP + -0x48));
  return;
}


