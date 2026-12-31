
/* ==== FUN_00477167 @ 00477167 ==== 
 * signature: undefined __register FUN_00477167(void)
 * body: 00477167-004771b3
 */

void FUN_00477167(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000010;
  code *pcStack00000014;
  
  iVar1 = FUN_00476e6c(*(int *)(unaff_EBP + -4),0x477220);
  if (-1 < iVar1) {
    piVar2 = *(int **)(*(int *)(unaff_EBP + -4) + 0x24);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(piVar2,iVar1);
    uVar3 = FUN_00403604(piVar2,(int)&DAT_0047604c);
    if ((char)uVar3 != '\0') {
      FUN_004773cc(*(int *)(unaff_EBP + -4),(int)piVar2,'\0');
    }
  }
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 4) = 1;
  *in_FS_OFFSET = in_stack_00000000;
  *in_FS_OFFSET = in_stack_0000000c;
  pcStack00000014 = FUN_004771e0;
  uStack00000010 = 0x4771d8;
  FUN_004041ec((int *)(unaff_EBP + -0x18),5);
  return;
}


